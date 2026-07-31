#include <string>
#include <fstream>
#include <vector>
#include <slam6d/kd.h>
#include <iostream>
#include <opencv2/highgui.hpp>
#include <opencv2/core.hpp>
#include <opencv2/opencv.hpp>
#include <opencv2/viz.hpp>

std::vector<double *> read_points(const std::string &file);

void drawCut(KDtree **nodes, int size, double **points, int points_size, const std::string& file_name);

int main() {
    auto points = read_points("wue_city/scan000.3d");
    KDtree tree(points.data(), points.size());
    int nodes_size = 0, points_size = 0;
    KDtree **cut_nodes;
    double **cut_points;
    tree.my_function(100, &cut_nodes, &nodes_size, &cut_points, &points_size);
    std::cout << "Number of boxes: " << nodes_size << std::endl;
    std::cout << "Number of points: " << points_size << std::endl;
    drawCut(cut_nodes, nodes_size, cut_points, points_size, "10m.png");
    delete[] cut_nodes;
    delete[] cut_points;
    for (auto p: points) {
        delete[]p;
    }
    return 0;
}

void drawCut(KDtree **nodes, int nodes_size, double **points, int points_size, const std::string &file_name) {
    // Get the bounding box of the whole data
    double *bounding_box[3];
    nodes[0]->GetBoundingBox(bounding_box);

    // Initialize the image and offsets
    int width = (int) ((bounding_box[2][1] - bounding_box[2][0]) / 10);
    int height = (int) ((bounding_box[0][1] - bounding_box[0][0]) / 10);
    cv::Mat image = cv::Mat::zeros(height, width, CV_8UC3);
    double w_offset = bounding_box[2][0];
    double h_offset = bounding_box[0][0];

    // Free memory
    delete[] bounding_box[0];
    delete[] bounding_box[1];
    delete[] bounding_box[2];

    // Draw bounding boxes
    for (int i = 0; i < nodes_size; ++i) {
        nodes[i]->GetBoundingBox(bounding_box);

        int w_initial = (int) ((bounding_box[2][0] - w_offset) / 10);
        int h_initial = (int) ((bounding_box[0][0] - h_offset) / 10);
        int w = (int) ((bounding_box[2][1] - bounding_box[2][0]) / 10);
        int h = (int) ((bounding_box[0][1] - bounding_box[0][0]) / 10);
        auto color = nodes[i]->IsLeaf() ?
                     cv::viz::Color::yellow() :
                     cv::viz::Color::blue();
        auto line = nodes[i]->IsLeaf() ?
                    cv::FILLED : 1;
        cv::rectangle(image, cv::Rect(w_initial, h_initial, w, h), color, line);

        delete[] bounding_box[0];
        delete[] bounding_box[1];
        delete[] bounding_box[2];
    }

    for (int i = 0; i < points_size; ++i) {
        auto point = cv::Point((points[i][2] - w_offset) / 10,
                               (points[i][0] - h_offset) / 10);
        cv::circle(image, point, 0, cv::viz::Color::green(), cv::FILLED);
    }

    cv::imwrite(file_name, image);
}

std::vector<double *> read_points(const std::string &file) {
    std::ifstream in(file);
    std::vector<double *> result;
    std::string x, y, z, r;
    while (in >> x) {
        in >> y >> z >> r;
        auto *p = new double[3];
        p[0] = std::strtod(x.c_str(), nullptr);
        p[1] = std::strtod(y.c_str(), nullptr);
        p[2] = std::strtod(z.c_str(), nullptr);
        result.emplace_back(p);
    }
    return result;
}


