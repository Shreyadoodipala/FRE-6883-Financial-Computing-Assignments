#include "Option01.h"
#include "BinomialTreeModel.h"
#include <iostream>
#include <cmath>

namespace fre {
    /* double PriceByCRR(double S0, double U, double D, double R, const int N, double K)
    {
        double q = RiskNeutProb(U, D, R);
        double Price[N+1] = { 0.0 };
           
        for (int i = 0; i <= N; i++)
        {
            Price[i] = CallPayoff(CalculateAssetPrice(S0, U, D, N, i), K);
        }
        for (int n = N - 1; n >= 0; n--)
        {
            for (int i = 0; i <= n; i++)
            {
                Price[i] = (q * Price[i + 1] + (1 - q) * Price[i]) / R;
            }
        }
        return Price[0];
    } */

     double PriceByCRR(double S0, double U, double D, double R, const int N, double K) {
        double q = RiskNeutProb(U, D, R);
        double optionPrice = 0.0;

        for (int i = 0; i <= N; i++) {
            optionPrice += nCr(N, i) * pow(q, i) * pow(1 - q, N - i) * CallPayoff(CalculateAssetPrice(S0, U, D, N, i), K);
        }
        return optionPrice / pow(R, N);
    }

    long long nCr(int n, int r) {
        if (r < 0 || r > n) return 0;
        if (r == 0 || r == n) return 1;
        if (r > n / 2) r = n - r; // Use the symmetry property: nCr = nC(n-r)

        long long ans = 1;
        for (int i = 1; i <= r; i++) {
            ans = ans * (n - i + 1) / i;
        }
        return ans;
    }

    double CallPayoff(double z, double K)
    {
        if (z > K) return z - K;
        return 0.0;
    }
}
