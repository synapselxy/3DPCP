#include <iostream>
#include <newmat/newmat.h>
#include <newmat/newmatio.h>
#include <iomanip>
#include <newmat/newmatap.h>
#include <cmath>
void calculate_normal();
void calculate_angle(const NEWMAT::Matrix& n1, const NEWMAT::Matrix& n2);
NEWMAT::Matrix  least_squares();

NEWMAT::Matrix orthogonal_regression();

int main() {
    calculate_normal(); //  exercise 4.1
    NEWMAT::Matrix normal_ls = least_squares(); // exercise 4.2
    NEWMAT::Matrix normal_or = orthogonal_regression();
    calculate_angle(normal_ls, normal_or); // exercise 4.4
    return 0;
}
// bool read_points() {
//     bool read_successful = false;
//
//     return  read_successful;
// }
void calculate_normal() {
    NEWMAT::Matrix M(3, 3);
    M << 1 << -3 << 1
      << 2 << 2 << 1
      << -4 << 1 << 1;
      // << -2 << 11 << 1
      // << -4 << 1 << 1;
    NEWMAT::ColumnVector Z(3);
    Z << 2
      << 15
      << -5;
      // << 21
      // << -4;
    NEWMAT::Matrix result = (M.t() * M).i() * M.t() * Z;
    result.Row(3) = -1;
    result /= result.NormFrobenius();
    cout << "normal of P1, P2, P3 plane (exercise 4,1): \n" << setw(10) << setprecision(5) << result << endl;
}

NEWMAT::Matrix least_squares() {
    NEWMAT::Matrix M(5, 3);
    NEWMAT::ColumnVector Z(5);
    M << 1 << -3 << 1
      << 2 << 2 << 1
      << -4 << 1 << 1
      << -2 << 11 << 1
      << -4 << 1 << 1;
    Z << 2
      << 15
      << -5
      << 21
      << -4;
    NEWMAT::Matrix result = (M.t() * M).i() * M.t() * Z;
    result.Row(3) = -1;
    result /= result.NormFrobenius();
    cout << "normal of the best fitting plane of P1, P2, P3, P4, P5 with least square fitting method: \n" << setw(10) << setprecision(5) << result << endl;
    return result;
}

NEWMAT::Matrix orthogonal_regression() {
    NEWMAT::Matrix X(5, 3);
    X << 1 << -3 << 2
      << 2 << 2 << 15
      << -4 << 1 << -5
      << -2 << 11 << 21
      << -4 << 1 << -4;
    NEWMAT::ColumnVector ones(5);
    ones = 0.2;
    NEWMAT::ColumnVector A = X.t() * ones; // (a, b, c)T
    // cout << "A: \n" << setw(10) << setprecision(5) << A << endl;
    NEWMAT::Matrix Y = X;
    for (int i = 1; i <= Y.Nrows(); ++i) {
        Y.Row(i) -= A.t();
    }
    NEWMAT::SymmetricMatrix MA;
    NEWMAT::SymmetricMatrix Covariance(3);
    NEWMAT::IdentityMatrix I(3);
    NEWMAT::Real sigma = 0;
    Covariance << Y.t() * Y;
    // cout << "Covariance: \n" << setw(10) << setprecision(5)<< Covariance << endl;
    // sigma = Covariance.Trace();
    // cout<<"sigma: "<< sigma << endl;
    MA << Covariance;
    // cout << MA << endl;

    NEWMAT::DiagonalMatrix evals(3);
    NEWMAT::Matrix evecs(3, 3);
    NEWMAT::EigenValues(MA, evals, evecs);
    cout <<"eigenvalues: \n"<< evals << endl <<"eigenvectors: \n"<< evecs << endl;

    NEWMAT::Matrix result_normal = evecs.Column(1);
    // result_normal /= result_normal.NormFrobenius();
    cout << "normal of the best fitting plane of P1, P2, P3, P4, P5 with orthogonal regression method: \n" << setw(10) << setprecision(5) << result_normal << endl;
    return result_normal;
}
void calculate_angle(const NEWMAT::Matrix& n1, const NEWMAT::Matrix& n2) {
    double angel = 0;
    angel = (n1.t() * n2 /(n1.NormFrobenius() * n2.NormFrobenius())).AsScalar();
    cout <<"the angle between the normals of the best fitting plane calculated with least square method and orthogonal regression method: \n"
         << setprecision(6)<< acos( angel ) / (2 * M_PI) * 360 << endl; ;
}