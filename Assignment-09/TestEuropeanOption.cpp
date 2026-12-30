// TestEuropeanOption.cpp
// Test program for the exact solutions of European options.
// (C) Datasim Component Technology BV 2003-2006
//

#include "EuropeanOption.hpp"
#include <iostream>
#include <cmath>

int main()
{
	cout << "Q1: " << endl;
	// Call option on a stock
	EuropeanOption callOption;
	cout << "Call option on a stock: " << callOption.Price() << endl;
	cout << "Delta on a call option: " << callOption.Delta() << endl;

	// Put option on a stock index
	EuropeanOption indexOption;
	indexOption.setOptType('P');
	indexOption.setU(100.0);
	indexOption.setK(95.0);
	indexOption.setT(0.5);
	indexOption.setR(0.10);
	indexOption.setSig(0.20);

	double q = 0.05;		// Dividend yield
	indexOption.setB(indexOption.getR() - q);

	cout << "Put option on an index: " << indexOption.Price() << endl;
	cout << "Delta on a put option: " << indexOption.Delta() << endl;

	cout << "Q2: ";
	double T2 = 0.25;
	double K2 = 50.0, U2 = 50.0;
	double r2 = 0.1, sig2 = 0.30;
	EuropeanOption OptionQ2(r2, sig2, K2, T2, U2, r2, 'P');
	cout << "Put option on an index: " << OptionQ2.Price() << endl;

	cout << "Q3: ";
	EuropeanOption OptionQ3(OptionQ2);
	double new_U = U2 - 1.5 * std::exp(-r2 * 2/12);
	OptionQ3.setU(new_U);
	cout << "Put option with dividend: " << OptionQ3.Price() << endl;

	return 0;
}

/*
Q1: 
Call option on a stock: 2.13293
Delta on a call option: 0.372492
Put option on an index: 2.4648
Delta on a put option: -0.264196
Q2: Put option on an index: 2.37561
Q3: Put option with dividend: 3.03039
*/