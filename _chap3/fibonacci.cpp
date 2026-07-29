/*
Generating a Fibonacci sequence
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Fibonacci sequence is a series of integers which are generated recursively by a_n = a_n-1 + a_n-2 with a1 = a2 = 1.
    int ctr1;
    cout << "How many numbers n (<45) of the Fibonacci sequence would you like to display: ";
    cin >> ctr1;
    int sum1, var1, var0;
    cout << "\nFibonacci Sequence: ";
    for (int i = 0; i < ctr1; i++)
    {
        /* code */
        if (i < 2)
        {
            cout << 1 << " ";
            var1 = 1;
            var0 = 1;
        } else {
            sum1 = var1 + var0;
            cout << sum1 << " ";
            var0 = var1;
            var1 = sum1;
        } 
    }
    cout << endl;
    double gRat =  (var0*1.0/sum1);
    cout << "Golden ratio = " << gRat << "\n" << endl;
    return 0;
}