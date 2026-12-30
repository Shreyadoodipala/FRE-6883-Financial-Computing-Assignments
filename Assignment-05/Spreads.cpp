#include "Option05.h"
#include "Spreads.h"

namespace fre {
    double Strangle::Payoff(double z) const {
        if (z <= K1) return K1 - z;
        if (z > K2) return z - K2;
        return 0.0;
    }

    double Butterfly::Payoff(double z) const {
        double avg = (K1 + K2) / 2.0;
        if (z > K1 && z <= avg) return z - K1;
        if (z > avg && z <= K2) return K2 - z;
        return 0.0;
    }
}