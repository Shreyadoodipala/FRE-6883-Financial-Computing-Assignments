# Homework_Assignment_2

Homework 2 assignment (copied from Topic 2 lecture slide # 46):

Include the ability to price digital calls and puts in the program from Topic 3 slides by adding new payoff functions to the files Option02.h, Option02.cpp and OptionPrice02.cpp


double DigitCallPayoff(double z, double K)
{

   if (z>K) return 1.0;

   return 0.0;

}

double DigitPutPayoff(double z, double K)
{

   if (z<K) return 1.0;

   return 0.0;

}

The following is the sample input and output you should use to verify your program:

/*

Enter S0: 106<br>
Enter U:  1.15125<br>
Enter D:  0.86862<br>
Enter R:  1.00545<br>
<br>
Input data checked<br>
There is no arbitrage<br>
<br>
Enter call option data:<br>
Enter steps to expiry N: 8<br>
Enter strike price K:    100<br>
<br>
European Call option price = 21.68<br>
European Put option price = 11.43<br>
Digit Call option price = 0.58<br>
Digit Put option price = 0.38<br>

*/


Please submit all your source codes and outputs (copy/paste below main function as comments) 
