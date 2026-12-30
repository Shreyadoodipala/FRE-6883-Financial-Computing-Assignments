#pragma once
#include "Function.h"
#include "Bond.h"

namespace fre {
    class BondIntermediary: public Function, public Bond {
        public:
            BondIntermediary() : Bond() {}
            BondIntermediary(double Face_, double Coupon_, double T_) : Bond(Face_, Coupon_, T_) {}
            ~BondIntermediary() {}

            double Value(double x) {
                return BondPrice(x);
            }

            double Derivative(double x) {
                return BondPriceDerivative(x);
            }
    };
}