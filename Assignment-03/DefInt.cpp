#include "DefInt.h"
#include <iostream>
#include <cmath>

namespace Integration {
    // Calculate the integral using the trapezoidal rule
    double DefInt::ByTrapezoidal(int N) {
        double h = (b - a) / N;
        double sum = f(a) + f(b); // Start with the first and last terms

        for (int i = 1; i < N; i++) {
            sum += 2 * f(a + i * h);
        }
        return sum * h / 2;
    }

    // Calculate the integral using Simpson's rule
    double DefInt::BySimpson(int N) {
        if (N % 2 != 0) {
            std::cerr << "N must be even for Simpson's rule." << std::endl;
            return -1;
        }
        double h = (b - a) / N;
        double sum = f(a) + f(b); // first and last terms

        for (int i = 1; i < N; i += 2) {
            sum += 4 * f(a + i * h);
        }
        for (int i = 2; i < N; i += 2) {
            sum += 2 * f(a + i * h);
        }
        return sum * h / 3;
    }
}