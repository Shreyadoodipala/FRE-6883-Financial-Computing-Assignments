#pragma once
#include "MCModel02.h"

namespace fre {
    void Rescale(SamplePath& S, int assetIndex, double x);

    class PathDepOption
    {
    protected:
    double Price;
        double K;
        double T;
        int m;
    public:
        PathDepOption(double K_, double T_, int m_) : Price(0.0), K(K_), T(T_), m(m_) {}
        double PriceByMC(MCModel& Model, long N);
        Vector DeltaByMC(MCModel& Model, long N, double epsilon) const;
        virtual ~PathDepOption() {}
        virtual double Payoff(const SamplePath& S) const = 0;
    };

    class ArthmAsianCall : public PathDepOption
    {
    public:
        ArthmAsianCall(double K_, double T_, int m_) : PathDepOption(K_, T_, m_) {}
        double Payoff(const SamplePath& S) const;
    };
}

