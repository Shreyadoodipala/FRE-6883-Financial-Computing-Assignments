#include "Option08.h"
#include "BinomialTreeModel02.h"
#include "BinLattice02.h"
#include <iostream>
#include <cmath>

namespace fre {
    using namespace std;
    Option::~Option() {}

    double Call::Payoff(double z) const {
        return max(z - K, 0.0);
    }

    double Put::Payoff(double z) const {
        return max(K - z, 0.0);
    }

    double OptionCalculation::PriceByCRR(const BinomialTreeModel& Model){
        double q = Model.RiskNeutProb();
        int N = pOption->GetN();
        vector<double> Price(N + 1);
        for (int i = 0; i <= N; i++)
            Price[i] = pOption->Payoff(Model.CalculateAssetPrice(N, i));
        for (int n = N - 1; n >= 0; n--) {
            for (int i = 0; i <= n; i++)
                { Price[i] = (q * Price[i + 1] + (1 - q) * Price[i]) / Model.GetR(); }
        }
        return Price[0];
    }

    double OptionCalculation::PriceByCRR(const BinomialTreeModel& Model, BinLattice<double>& PriceTree, BinLattice<double>& X, BinLattice<double>& Y) {
        double q = Model.RiskNeutProb();
        double U = Model.GetU();
        double D = Model.GetD();
        double R = Model.GetR();
        int N = pOption->GetN();

        PriceTree.SetN(N);
        X.SetN(N);
        Y.SetN(N);

        for (int i = 0; i <= N; i++) {
            double payoff = pOption->Payoff(Model.CalculateAssetPrice(N, i));
            PriceTree.SetNode(N, i, payoff);
            X.SetNode(N, i, 0.0);
            Y.SetNode(N, i, 0.0);
        }

        for (int n = N - 1; n >= 0; n--) {
            for (int i = 0; i <= n; i++) {
                double Vd = PriceTree.GetNode(n + 1, i);
                double Vu = PriceTree.GetNode(n + 1, i + 1);
                double Su = Model.CalculateAssetPrice(n+1, i+1);
                double Sd = Model.CalculateAssetPrice(n+1, i);

                double delta = (Vu - Vd) / (Su - Sd);
                double moneyMarket = (Vd - delta * Sd) / R;
                double price = (q * Vu + (1 - q) * Vd) / R;

                PriceTree.SetNode(n, i, price);
                X.SetNode(n, i, delta);
                Y.SetNode(n, i, moneyMarket);
            }
        }

        return PriceTree.GetNode(0, 0);
    }

    double OptionCalculation::PriceBySnell(const BinomialTreeModel& Model, BinLattice<double>& PriceTree, BinLattice<bool>& StoppingTree) {
        double q = Model.RiskNeutProb();
        int N = pOption->GetN();
        PriceTree.SetN(N);
        StoppingTree.SetN(N);
        double ContVal = 0;
        double ExerciseVal = 0;
        for (int i = 0; i <= N; i++) {
            PriceTree.SetNode(N, i, pOption->Payoff(Model.CalculateAssetPrice(N, i)));
            StoppingTree.SetNode(N, i, 1);
        }
        for (int n = N - 1; n >= 0; n--) {
            for (int i = 0; i <= n; i++) {
                ContVal = (q * PriceTree.GetNode(n + 1, i + 1) + (1 - q) * PriceTree.GetNode(n + 1, i)) / Model.GetR();
                ExerciseVal = pOption->Payoff(Model.CalculateAssetPrice(n, i));
                PriceTree.SetNode(n, i, ExerciseVal);
                StoppingTree.SetNode(n, i, (ExerciseVal > 0.0));
                if (ContVal > PriceTree.GetNode(n, i)) { 
                    PriceTree.SetNode(n, i, ContVal);
                    StoppingTree.SetNode(n, i, 0);
                }
            }
        }
        return PriceTree.GetNode(0, 0);
    }
}