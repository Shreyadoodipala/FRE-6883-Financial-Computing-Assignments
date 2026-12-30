#include "BondIntermediary.h"
#include "NonLinearSolver02.h"
#include <iostream>
#include <iomanip>

using namespace fre;
using namespace std;

int main() {
    double F = 100.0;   double P = 98.56;
    double T = 3.0;     double C = 1.2;
    double Acc=0.0001;  double Guess=0.2;  
    double LEnd=0.0;    double REnd=1.0;

    BondIntermediary bond1(F, C, T);
    NonlinearSolver solver(P, LEnd, REnd, Acc, Guess);

    cout << "Yield by bisection method: " << setprecision(3) << solver.SolveByBisect(&bond1) << endl;
    cout << "Yield by Newton-Raphson method: " << setprecision(3) << solver.SolveByNR(&bond1) << endl;
}

/*
Yield by bisection method: 0.0168
Yield by Newton-Raphson method: 0.0168
*/