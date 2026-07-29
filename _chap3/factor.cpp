/*
Factorial estimation
*/
#include <iostream>
using namespace std;

int main() {
    int num1, fact1 = 1;

    cout << "Enter an integer ";
    cin >> num1;
    
    for (int i = 1; i < num1; i++)
    {
        fact1 *= i;
    }
    cout << "Factorial of " << num1 << " = " << fact1 << endl;
    return 0;
}