#include "Bond.h"
#include <cmath>

namespace fre {
    double Bond::BondPrice(double y) {
        double Price = 0.0;
        for (int i = 1; i <= T; ++i) {
            Price += Coupon * std::exp(-y * i);
        }
        Price += Face * std::exp(-y * T);
        return Price;
    }

    double Bond::BondPriceDerivative(double y) {
        double Derivative = 0.0;
        for (int i = 1; i <= T; ++i) {
            Derivative -= i * Coupon * std::exp(-y * i);
        }
        Derivative -= T * Face * std::exp(-y * T);
        return Derivative;
    }
}