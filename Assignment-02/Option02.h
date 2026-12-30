#pragma once

namespace fre {
	// pricing option
	double* PriceByCRR(double S0, double U, double D, double R, const int N, double K, double (*Payoff)(double z, double K));

	// computing call payoff
	double CallPayoff(double z, double K);

    // computing put payoff
    double PutPayoff(double z, double K);

    // computing digit call payoff
    double DigitCallPayoff(double z, double K);

    // computing digit put payoff
    double DigitPutPayoff(double z, double K);
}