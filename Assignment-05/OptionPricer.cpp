#include "BinomialTreeModel02.h"
#include "Option05.h"
#include "DoubleDigitOption.h"
#include "Spreads.h"
#include <iostream>
#include <iomanip>

int main() { 
    using namespace std;
    using namespace fre;
    int N = 8;
    double U = 1.15125, D = 0.86862, R = 1.00545;
    double S0 = 106.00, K1 = 100, K2 = 110;
    BinomialTreeModel binModel(S0, U, D, R);
    DoubleDigitOption doubleDigitOption(N, K1, K2);
    Strangle strangleOption(N, K1, K2);
    Butterfly butterflyOption(N, K1, K2);

    OptionCalculation optionCalculation(&doubleDigitOption);
    try {
        binModel.ValidateInputData();
        cout << "Double digit option price = " << fixed << setprecision(2) << optionCalculation.PriceByCRR(binModel) << endl;
        optionCalculation.UpdateOption(&strangleOption);
        cout << "Strangle option price = " << fixed << setprecision(2) << optionCalculation.PriceByCRR(binModel) << endl;
        optionCalculation.UpdateOption(&butterflyOption);
        cout << "Butterfly option price = " << fixed << setprecision(2) << optionCalculation.PriceByCRR(binModel) << endl;
    } 
    catch (const exception& e) {
        cerr << "Exception: " << e.what() << endl;
        return -1;
    } 
    catch (...) {
        cerr << "Unknown error occurred." << endl;
        return -1;
    }
    return 0;
}
/*
Input data checked
There is no arbitrage

Double digit option price = 0.26
Strangle option price = 28.39
Butterfly option price = 1.04
*/