#include "PathDepOption05.h"
#include <cmath>

namespace fre {
    void Rescale(SamplePath& S, int assetIndex, double x) {
        int m = static_cast<int>(S.size());
        for (int k = 0; k < m; k++) S[k][assetIndex] = x * S[k][assetIndex];
    }

    double PathDepOption::PriceByMC(MCModel& Model, long N)
    {
        double H = 0.0;
        SamplePath S(m);

        for (long i = 0; i < N; i++)
        {
            Model.GenerateSamplePath(T, m, S);
            H = (i * H + Payoff(S)) / (i + 1.0);
        }
        Price = std::exp(-Model.GetR() * T) * H;
        return Price;
    }

    Vector PathDepOption::DeltaByMC(MCModel& Model, long N, double epsilon) const
    {
        Vector S0 = Model.GetS0();
        int d = static_cast<int>(S0.size());

        Vector H_eps(d);
        for (int j = 0; j < d; j++) H_eps[j] = 0.0;
        double H = 0.0;

        SamplePath S(m), S_eps(m);
        for (long i = 0; i < N; i++)
        {
            Model.GenerateSamplePath(T, m, S);
            double payoff = Payoff(S);
            H = (i * H + payoff) / (i + 1.0);

            for (int j = 0; j < d; j++)
            {
                S_eps = S;
                Rescale(S_eps, j, 1.0 + epsilon);
                double payoff_eps = Payoff(S_eps);
                H_eps[j] = (i * H_eps[j] + payoff_eps) / (i + 1.0);
            }
        }

        double disc = std::exp(-Model.GetR() * T);
        Vector delta(d);
        for (int j = 0; j < d; j++)
        {
            delta[j] = disc * (H_eps[j] - H) / (epsilon * S0[j]);
        }
        return delta;
    }

    double ArthmAsianCall::Payoff(const SamplePath& S) const
    {
        double Ave = 0.0;
        int d = S[0].size();
        Vector one(d);
        for (int i = 0; i < d; i++) one[i] = 1.0;
        for (int k = 0; k < m; k++)
        {
            Ave = (k * Ave + (one ^ S[k])) / (k + 1.0);
        }
        if (Ave < K) return 0.0;
        return Ave - K;
    }
}
