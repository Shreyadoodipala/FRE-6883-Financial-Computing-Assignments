#include <iostream>
#include "PathDepOption04.h"
#include "GmtrAsianCall.h"
int main()
{
    using namespace std;
    using namespace fre;
    double S0 = 100.0, r = 0.03, sigma = 0.2;
    MCModel model(S0, r, sigma);

    double K = 100.0, T = 1.0 / 12.0;
    int m = 30;

    ArthmAsianCall option(K, T, m);
    GmtrAsianCall  cVOption(K, T, m);

    long N = 30000;
    double epsilon = 0.001;
    option.PriceByVarRedMC(model, N, cVOption, epsilon);
    cout << "Arithmetic call price = " << option.GetPrice() << endl
        << "Error = " << option.GetPricingError() << endl
        << "Delta = " << option.GetDelta() << endl << endl;

    option.PriceByMC(model, N, epsilon);
    cout << "Price by direct MC = " << option.GetPrice() << endl
        << "Error = " << option.GetPricingError() << endl 
        << "Delta = " << option.GetDelta() << endl << endl;

    return 0;
}
/*
Arithmetic call price = 1.42595
Error = 0.000135643
Delta = 0.519883

Price by direct MC = 1.43019
Error = 0.0120753
Delta = 0.526446

*/

