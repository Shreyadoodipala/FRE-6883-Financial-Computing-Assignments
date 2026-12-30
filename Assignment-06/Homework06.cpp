#include "BinomialTreeModel02.h"
#include "Option08.h"
#include <iostream>
#include <fstream>
#include <iomanip>

int main() {
    using namespace std;
    using namespace fre;
    int N = 8;
    double U = 1.15125, D = 0.86862, R = 1.00545;
    double S0 = 106.00, K = 100.00;
    ofstream fout;
    fout.open("Results.txt");

    BinomialTreeModel binModel(S0, U, D, R);
    Call call(N, K);
    Put put(N, K);
    BinLattice<double> priceTree;
    BinLattice<double> xTree;
    BinLattice<double> yTree;

    try {
        binModel.ValidateInputData();
        OptionCalculation optionCalculation(&call);
        fout << "European call option price = " << fixed << setprecision(3) << optionCalculation.PriceByCRR(binModel) << endl;
        fout << "European call prices by HW6 PriceByCRR: " << fixed << setprecision(3)
        << optionCalculation.PriceByCRR(binModel, priceTree, xTree, yTree) << endl;
        fout << "Stock positions in replicating strategy:" << endl;
        xTree.Display(fout);
        fout << "Money market account positions in replicating strategy:" << endl;
        yTree.Display(fout);
        optionCalculation.UpdateOption(&put);
        fout << "European put prices by PriceByCRR:" << fixed << setprecision(3)
        << optionCalculation.PriceByCRR(binModel) << endl;
        fout << "European put prices by HW6 PriceByCRR:" << fixed << setprecision(3)
        << optionCalculation.PriceByCRR(binModel, priceTree, xTree, yTree) << endl;
        fout << "Stock positions in replicating strategy:" << endl;
        xTree.Display(fout);
        fout << "Money market account positions in replicating strategy:" << endl;
        yTree.Display(fout);
    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }
}