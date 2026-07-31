/** @file 
 *  @brief An optimized k-d tree implementation
 *  @author Andreas Nuechter. Institute of Computer Science, University of Osnabrueck, Germany.
 *  @author Kai Lingemann. Institute of Computer Science, University of Osnabrueck, Germany.
 */

#ifdef _MSC_VER
#define  _USE_MATH_DEFINES
#endif

#include "slam6d/kd.h"
#include "slam6d/globals.icc"

#include <iostream>

using std::cout;
using std::cerr;
using std::endl;
using std::swap;

#include <cmath>
#include <cstring>
#include <vector>

// KDtree class static variables
KDParams KDtree::params[MAX_OPENMP_NUM_THREADS];

/**
 * Constructor
 *
 * Create a KD tree from the points pointed to by the array pts
 *
 * @param pts 3D array of points
 * @param n number of points
 */
KDtree::KDtree(double **pts, int n) {
    // Find bbox
    double xmin = pts[0][0], xmax = pts[0][0];
    double ymin = pts[0][1], ymax = pts[0][1];
    double zmin = pts[0][2], zmax = pts[0][2];
    for (int i = 1; i < n; i++) {
        xmin = min(xmin, pts[i][0]);
        xmax = max(xmax, pts[i][0]);
        ymin = min(ymin, pts[i][1]);
        ymax = max(ymax, pts[i][1]);
        zmin = min(zmin, pts[i][2]);
        zmax = max(zmax, pts[i][2]);
    }

    // Set up the bounding box
    node.center[0] = 0.5 * (xmin + xmax);
    node.center[1] = 0.5 * (ymin + ymax);
    node.center[2] = 0.5 * (zmin + zmax);
    node.dx = 0.5 * (xmax - xmin);
    node.dy = 0.5 * (ymax - ymin);
    node.dz = 0.5 * (zmax - zmin);
    node.r2 = sqr(node.dx) + sqr(node.dy) + sqr(node.dz);

    // Leaf nodes
    if ((n > 0) && (n <= 10)) {
        leaf.p = new double *[n];
        npts = n;
        memcpy(leaf.p, pts, n * sizeof(double *));
        return;
    }

    // Else, interior nodes
    npts = 0;

    // Find longest axis
    if (node.dx > node.dy) {
        if (node.dx > node.dz) {
            node.splitaxis = 0;
        } else {
            node.splitaxis = 2;
        }
    } else {
        if (node.dy > node.dz) {
            node.splitaxis = 1;
        } else {
            node.splitaxis = 2;
        }
    }

    // Partition
    double splitval = node.center[node.splitaxis];

    if (fabs(max(max(node.dx, node.dy), node.dz)) < 0.01) {
        leaf.p = new double *[n];
        npts = n;
        memcpy(leaf.p, pts, n * sizeof(double *));
        return;
    }


    double **left = pts, **right = pts + n - 1;
    while (1) {
        while ((*left)[node.splitaxis] < splitval)
            left++;
        while ((*right)[node.splitaxis] >= splitval)
            right--;
        if (right < left)
            break;
        swap(*left, *right);
    }
    // Build subtrees
    int i;
#ifdef WITH_OPENMP_KD                   // does anybody know the reason why this is slower ?? --Andreas
    omp_set_num_threads(OPENMP_NUM_THREADS);
#pragma omp parallel for schedule(dynamic) 
#endif
    for (i = 0; i < 2; i++) {
        if (i == 0) node.child1 = new KDtree(pts, left - pts);
        if (i == 1) node.child2 = new KDtree(left, n - (left - pts));
    }
}

/**
 * Finds the closest point within the tree,
 * wrt. the point given as first parameter.
 * @param _p point
 * @param maxdist2 maximal search distance.
 * @param threadNum Thread number, for parallelization
 * @return Pointer to the closest point
 */
double *KDtree::FindClosest(double *_p, double maxdist2, int threadNum) {
    params[threadNum].closest = nullptr;
    params[threadNum].closest_d2 = maxdist2;
    params[threadNum].p = _p;
    _FindClosest(threadNum);
    return params[threadNum].closest;
}

void KDtree::my_function(double height,
                         KDtree ***nodes, int *nodes_size,
                         double ***points, int *points_size) {
    // Check if the node intersects the height at all
    if (node.center[1] + node.dy < height || node.center[1] - node.dy > height) {
        *nodes_size = 0;
        *points_size = 0;
        return;
    }

    // Leaf node
    if (IsLeaf()) {
        *nodes_size = 1;
        *nodes = new KDtree *[1];
        nodes[0][0] = this;
        *points_size = npts;
        *points = new double *[npts];
        memcpy(points[0], leaf.p, npts * sizeof(double *));
        return;
    }

    // Set up and make recursive calls to the children
    int left_points_size = 0, right_points_size = 0;
    int left_nodes_size = 0, right_nodes_size = 0;
    KDtree **left_nodes = nullptr, **right_nodes = nullptr;
    double **left_points = nullptr, **right_points = nullptr;
    node.child1->my_function(height, &left_nodes, &left_nodes_size, &left_points, &left_points_size);
    node.child2->my_function(height, &right_nodes, &right_nodes_size, &right_points, &right_points_size);

    // Determine the overall sizes
    *nodes_size = left_nodes_size + right_nodes_size + 1;
    *points_size = left_points_size + right_points_size;

    // Initialize arrays
    *nodes = new KDtree *[*nodes_size];
    *points = new double *[*points_size];
    nodes[0][0] = this;

    // Copy children returned data
    memcpy(nodes[0] + 1, left_nodes, left_nodes_size * sizeof(KDtree *));
    memcpy(nodes[0] + left_nodes_size + 1, right_nodes, right_nodes_size * sizeof(KDtree *));
    memcpy(points[0], left_points, left_points_size * sizeof(double **));
    memcpy(points[0] + left_points_size, right_points, right_points_size * sizeof(double **));

    // Free memory allocated by recursive calls
    delete[] left_nodes;
    delete[] right_nodes;
    delete[] left_points;
    delete[] right_points;
}

/**
 * Wrapped function 
 */
void KDtree::_FindClosest(int threadNum) {
    // Leaf nodes
    if (IsLeaf()) {
        for (int i = 0; i < npts; i++) {
            double myd2 = Dist2(params[threadNum].p, leaf.p[i]);
            if (myd2 < params[threadNum].closest_d2) {
                params[threadNum].closest_d2 = myd2;
                params[threadNum].closest = leaf.p[i];
            }
        }
        return;
    }

    // Quick check of whether to abort
    double approx_dist_bbox = max(max(fabs(params[threadNum].p[0] - node.center[0]) - node.dx,
                                      fabs(params[threadNum].p[1] - node.center[1]) - node.dy),
                                  fabs(params[threadNum].p[2] - node.center[2]) - node.dz);
    if (approx_dist_bbox >= 0 && sqr(approx_dist_bbox) >= params[threadNum].closest_d2)
        return;

    // Recursive case
    double myd = node.center[node.splitaxis] - params[threadNum].p[node.splitaxis];
    if (myd >= 0.0) {
        node.child1->_FindClosest(threadNum);
        if (sqr(myd) < params[threadNum].closest_d2) {
            node.child2->_FindClosest(threadNum);
        }
    } else {
        node.child2->_FindClosest(threadNum);
        if (sqr(myd) < params[threadNum].closest_d2) {
            node.child1->_FindClosest(threadNum);
        }
    }
}

/**
 * Returns bounding box of the node
 * Allocates memory for each axis, and stores a tuple (min, max) in the passed array
 * @param borders an array of 3 double pointers
 */
void KDtree::GetBoundingBox(double *borders[3]) {
    borders[0] = new double[2];
    borders[1] = new double[2];
    borders[2] = new double[2];
    if (IsLeaf()) {
        double xmin = leaf.p[0][0], xmax = leaf.p[0][0];
        double ymin = leaf.p[0][1], ymax = leaf.p[0][1];
        double zmin = leaf.p[0][2], zmax = leaf.p[0][2];
        for (int i = 1; i < npts; i++) {
            xmin = min(xmin, leaf.p[i][0]);
            xmax = max(xmax, leaf.p[i][0]);
            ymin = min(ymin, leaf.p[i][1]);
            ymax = max(ymax, leaf.p[i][1]);
            zmin = min(zmin, leaf.p[i][2]);
            zmax = max(zmax, leaf.p[i][2]);
        }
        borders[0][0] = xmin;
        borders[0][1] = xmax;
        borders[1][0] = ymin;
        borders[1][1] = ymax;
        borders[2][0] = zmin;
        borders[2][1] = zmax;
    } else {
        borders[0][0] = node.center[0] - node.dx;
        borders[0][1] = node.center[0] + node.dx;
        borders[1][0] = node.center[1] - node.dy;
        borders[1][1] = node.center[1] + node.dy;
        borders[2][0] = node.center[2] - node.dz;
        borders[2][1] = node.center[2] + node.dz;
    }
}

bool KDtree::IsLeaf() const {
    return npts;
}
