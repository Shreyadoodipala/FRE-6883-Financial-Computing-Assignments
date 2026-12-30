#pragma once

namespace fre {
    class Bond {
        private:
            double Face, Coupon, T;
        public:
            Bond() : Face(0), Coupon(0), T(0) {}
            Bond(double Face_, double Coupon_, double T_) : Face(Face_), Coupon(Coupon_), T(T_) {}
            ~Bond() {}

            double BondPrice (double y);
            double BondPriceDerivative(double y);
    };
}