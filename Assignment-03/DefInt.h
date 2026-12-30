#pragma once

namespace Integration {
    class DefInt {
        private:
            double a, b;
            double (*f)(double);

        public:
            // Constructor
            DefInt(double a, double b, double (*f)(double)) : a(a), b(b), f(f) {}

            // Calculate the integral using the trapezoidal rule
            double ByTrapezoidal(int N);

            // Calculate the integral using Simpson's rule
            double BySimpson(int N);
    };
}