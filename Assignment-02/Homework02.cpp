#include "BinomialTreeModel.h"
#include "Option02.h"
#include <iostream>
#include <iomanip>

int main() {
    using namespace fre;
    double S0, U, D, R, K;
    int N;

    if (GetInputData(S0, U, D, R) != 0) return -1;
    std::cout << "Enter Option Data" << std::endl;
    if (GetInputData(N, K) != 0) return -1;

    double *optionPrice = nullptr;
    optionPrice = PriceByCRR(S0, U, D, R, N, K, CallPayoff);
    std::cout << "European Call option price = " << std::fixed << std::setprecision(2) << optionPrice[0] << std::endl;
    delete[] optionPrice;

    optionPrice = nullptr;
    optionPrice = PriceByCRR(S0, U, D, R, N, K, PutPayoff);
    std::cout << "European Put option price = " << std::fixed << std::setprecision(2) << optionPrice[0] << std::endl;
    delete[] optionPrice;

    optionPrice = nullptr;
    optionPrice = PriceByCRR(S0, U, D, R, N, K, DigitCallPayoff);
    std::cout << "European Digit Call option price = " << std::fixed << std::setprecision(2) << optionPrice[0] << std::endl;
    delete[] optionPrice;

    optionPrice = nullptr;
    optionPrice = PriceByCRR(S0, U, D, R, N, K, DigitPutPayoff);
    std::cout << "European Digit Put option price = " << std::fixed << std::setprecision(2) << optionPrice[0] << std::endl;
    delete[] optionPrice;

    return 0;
}
/*
Enter S0: 106
Enter U:  1.15125
Enter D:  0.86862
Enter R:  1.00545

Input data checked
There is no arbitrage

Enter Option Data
Enter N: 8
Enter K: 100

European Call option price = 21.68
European Put option price = 11.43
European Digit Call option price = 0.58
European Digit Put option price = 0.38
*/