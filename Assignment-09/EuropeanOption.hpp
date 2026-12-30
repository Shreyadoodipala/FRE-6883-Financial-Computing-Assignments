// EuropeanOption2.hpp
//
// Class that represents  solutions to European options. This is
// an implementation using basic C++ syntax only. It has been 
// written for pedagogical reasons
//
// (C) Datasim Component Technology BV 2003-2006
//

#ifndef EuropeanOption_hpp
#define EuropeanOption_hpp


#include <string>
using namespace std;

class EuropeanOption
{
public:				// For TEST purposes only

	EuropeanOption(double r_, double sig_, double K_, double T_, double U_, double b_, char optType_): r(r_), sig(sig_), K(K_), T(T_), U(U_), b(b_), optType(optType_) {}
	EuropeanOption(const EuropeanOption& o2): r(o2.r), sig(o2.sig), K(o2.K), T(o2.T), U(o2.U), b(o2.b), optType(o2.optType) {}
	EuropeanOption(const char type) {
		optType = type;
		if (optType == 'c')
			optType = 'C';
		r = 0.08;
		sig= 0.30;
		K = 65.0;
		T = 0.25;
		U = 60.0;		// U == stock in this case
		b = r;	
	}
	EuropeanOption() {
		r = 0.08;
		sig= 0.30;
		K = 65.0;
		T = 0.25;
		U = 60.0;		// U == stock in this case
		b = r;			// Black and Scholes stock option model (1973)
		optType = 'C';
	}
	// void copy(const EuropeanOption& o2);

	// 'Kernel' functions for option calculations
	double CallPrice() const;
	double PutPrice() const;
	double CallDelta() const;
	double PutDelta() const;
	double CallGamma() const;
	double PutGamma() const;
	double CallVega() const;
	double PutVega() const;

private:
	double r;		// Interest rate
	double sig;		// Volatility
	double K;		// Strike price
	double T;		// Expiry date
	double U;		// Current underlying price (e.g. stock, forward)
	double b;		// Cost of carry

	char optType;	// Option name (call, put)
	//string unam;	// Name of underlying asset

	// Gaussian functions
	double n(double x) const;
	double N(double x) const;

public:	// Public functions
	virtual ~EuropeanOption();	
	EuropeanOption& operator = (const EuropeanOption& option2);

	// Get functions
	double getR() const;
	double getSig() const;
	double getK() const;
	double getT() const;
	double getU() const;
	char getOptType() const;
	double getB() const;

	// Set functions
	void setR(double r_);
	void setSig(double sig_);
	void setK(double K_);
	void setT(double T_);
	void setU(double U_);
	void setOptType(char optType_);
	void setB(double b_);

	// Functions that calculate option price and sensitivities
	double Price() const;
	double Delta() const;

	// Modifier functions
	void toggle();		// Change option type (C/P, P/C)


};

#endif
