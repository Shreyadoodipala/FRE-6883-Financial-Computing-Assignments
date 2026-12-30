#pragma once

namespace fre {
    class Function {
        public:
            virtual double Value(double x) = 0;
            virtual double Derivative(double x) = 0;
            virtual ~Function() {}
    };
}