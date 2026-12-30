#pragma once

namespace fre {
	//pricing European option
	double PriceByCRR(double S0, double U, double D, double R, const int N, double K);

	// nCr function to compute binomial coefficients
	long long nCr(int n, int r);

	//computing call payoff
	double CallPayoff(double z, double K);
}