/*
Prime Number Algorithm - this is an O(sqrt(n)) algo; the most efficient especially for checking larger primes is Miller - Rabin
*/

#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int n;
    cout << "Enter a number to check if it is prime: ";
    cin >> n;

    int ctr1 = sqrt(n);
    for (int i = 2; i < ctr1; i++)
    {
        if (n % i == 0) {
           cout << n << " is not a prime" << endl; 
           exit(0);
        } 
    }
    cout << n << " is a prime" << endl;
    return 0;
}
