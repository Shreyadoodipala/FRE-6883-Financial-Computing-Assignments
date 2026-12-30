#include <iostream>
#include <cmath>
#include "DefInt.h"

double function(double x) {
    return x*x*x - x*x + 1;
}

int main() {
    double a = 1.0; // Lower limit of integration
    double b = 2.0; // Upper limit of integration
    int N = 100; // Number of subdivisions

    Integration::DefInt integral(a, b, function);
    double result_trapezoidal = integral.ByTrapezoidal(N);
    double result_simpson = integral.BySimpson(N);

    std::cout << "Integral by Trapezoidal Rule: " << result_trapezoidal << std::endl;
    std::cout << "Integral by Simpson's Rule: " << result_simpson << std::endl;
}
/*
Integral by Trapezoidal Rule: 2.41673
Integral by Simpson's Rule: 2.41667
*/