#include "Option08.h"
#include "BinomialTreeModel02.h"
#include "BinLattice02.h"
#include "BlackScholesModel.h"
#include <iostream>
#include <cmath>

namespace fre {
    using namespace std;

        double BlackScholesModel::GetS0() const { return S0; }
        double BlackScholesModel::Getr() const { return r; }
        double BlackScholesModel::GetR() const { return R; }
        double BlackScholesModel::Getsigma() const { return sigma; }
        double BlackScholesModel::GetU() const { return U; }
        double BlackScholesModel::GetD() const { return D; }
        double BlackScholesModel::GetT() const { return T; }
        double BlackScholesModel::GetK() const { return K; }
        int BlackScholesModel::GetN() const { return N; }

        BinomialTreeModel BlackScholesModel::BuildBinomialTreeModel() {
            double h = T / N;
            U = exp(sigma * sqrt(h));
            D = 1 / U;
            R = exp(r * h);
            return BinomialTreeModel(S0, U, D, R);
        }

        void BlackScholesModel::UpdateBlackScholesModel(double S0_, double r_, double sigma_, double T_, double K_, int N_) {
            S0 = S0_;
            r = r_;
            sigma = sigma_;
            T = T_;
            K = K_;
            N = N_;
        }

        void BlackScholesModel::DisplayInputData() const {
            cout << "S0: " << S0 << setw(10) << "r: " << r << setw(10) << "sigma: " << sigma << setw(10) << "T: " << T << setw(10) << "K: " << K << setw(10) << "N: " << N << endl;
        }

        void BlackScholesModel::DisplayParameters() const {
            cout << "U: " << U << setw(10) << "D: " << D << setw(10) << "R: " << R << endl;
        }
}