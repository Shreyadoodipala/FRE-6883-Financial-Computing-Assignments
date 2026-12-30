#pragma once
#include "BinomialTreeModel02.h"
#include "Option05.h"

namespace fre {
    class Bull_Spread : public fre::EurOption {
        private:
            double K1;
            double K2;
        public:
            Bull_Spread(int N_, double K1_, double K2_) : EurOption(N_), K1(K1_), K2(K2_) {}
            ~Bull_Spread() {}
            double Payoff(double z) const;
    };

    class Bear_Spread : public fre::EurOption {
        private:
            double K1;
            double K2;
        public:
            Bear_Spread(int N_, double K1_, double K2_) : EurOption(N_), K1(K1_), K2(K2_) {}
            ~Bear_Spread() {}
            double Payoff(double z) const;
    };
}
