#include "BinomialTreeModel02.h"
#include "BinLattice02.h"
#include "Option08.h"
#include "BlackScholesModel.h"
#include <iostream>
#include <iomanip>

using namespace std;
using namespace fre;

int main() {
    double S0 = 106.0;    
    double r = 0.058;    
    double sigma = 0.46;    
    double T = (double) 9/12;    
    double K = 100.0;    
    int N = 8;

    cout << setiosflags(ios::fixed) << setprecision(5);
    BlackScholesModel bsm = BlackScholesModel(S0, r, sigma, T, K, N);
    bsm.DisplayInputData();
    BinomialTreeModel model = bsm.BuildBinomialTreeModel();
    bsm.DisplayParameters();

    Call americanCall(N, K);
    OptionCalculation optionCalculation(&americanCall);

    BinLattice<double> priceTree;
    BinLattice<bool> stoppingTree;
    double americanCallPrice = optionCalculation.PriceBySnell(model, priceTree, stoppingTree);

    cout << "American call option price = " << americanCallPrice << endl;
}
/*
Output:
S0: 106.00000       r: 0.05800   sigma: 0.46000       T: 0.75000       K: 100.00000       N: 8
U: 1.15125       D: 0.86862       R: 1.00545
American call option price = 21.68171
*/