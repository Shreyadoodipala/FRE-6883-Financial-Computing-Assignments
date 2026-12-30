#pragma once
#include "BinomialTreeModel02.h"
#include "BinLattice02.h"
#include "Option08.h"

namespace fre {
    using namespace std;

    class BlackScholesModel {
        private:
            double S0;
            double r, R;
            double sigma;
            double U, D;
            double T;
            double K;
            int N;
        public:
            BlackScholesModel(double S0_, double r_, double sigma_, double T_, double K_, int N_) : S0(S0_), r(r_), sigma(sigma_), T(T_), K(K_), N(N_) {}
            ~BlackScholesModel() {}

            double GetS0() const;
            double Getr() const;
            double GetR() const;
            double Getsigma() const;
            double GetU() const;
            double GetD() const;
            double GetT() const;
            double GetK() const;
            int GetN() const;

            BinomialTreeModel BuildBinomialTreeModel();
            void UpdateBlackScholesModel(double S0_, double r_, double sigma_, double T_, double K_, int N_);

            void DisplayInputData() const;
            void DisplayParameters() const;
    };
}