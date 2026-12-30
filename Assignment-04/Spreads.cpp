#pragma once
#include <iostream>
#include <cmath>
#include "Option05.h"
#include "Spreads.h"
#include "BinomialTreeModel02.h"

using namespace std;
namespace fre {
    double Bull_Spread::Payoff(double z) const { 
        if (z < K1) return 0.0;
        if (z > K2) return K2 - K1;
        return z - K1;
    }

    double Bear_Spread::Payoff(double z) const { 
        if (z < K1) return K2 - K1;
        if (z > K2) return 0.0;
        return K2 - z;
    }
}
