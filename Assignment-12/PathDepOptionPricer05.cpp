#include <iostream>
#include "PathDepOption05.h"

int main()
{
    using namespace std;
    using namespace fre;

    int d = 3;
    Vector S0(d);
    S0[0] = 40.0;
    S0[1] = 60.0;
    S0[2] = 100.0;
    double r =0.03;

    Matrix C(d);
    for(int i=0;i<d;i++) C[i].resize(d);

    C[0][0] =  0.1;  C[0][1] = -0.1;  C[0][2] = 0.0;
    C[1][0] = -0.1;  C[1][1] =  0.2;  C[1][2] = 0.0;
    C[2][0] =  0.0;  C[2][1] =  0.0;  C[2][2] = 0.3;
    MCModel model(S0,r,C);

   double K = 200.0, T = 1.0/12.0;
   int m = 30;
   ArthmAsianCall option(K, T, m);

   long N = 3000;
   double epsilon = 0.001;
   cout << "Arithmetic Basket Call Price = " << option.PriceByMC(model, N) << endl;

    Vector delta = option.DeltaByMC(model, N, epsilon);
    for (int j = 0; j < d; j++)
    {
        cout << "delta[" << j << "] = " << delta[j] << endl;
    }

   return 0;
}

/*
Arithmetic Basket Call Price = 2.24154
delta[0] = 0.504181
delta[1] = 0.511242
delta[2] = 0.529186
*/
