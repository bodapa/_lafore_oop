/*
Get an integer from the user and output the multiplication table in 10 x 20
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer ";
    cin >> n;

    for (int i = 0; i < 20; i++)
    {
        for (int j = 1; j < 11; j++) {cout << n * (10*i + j) << "\t"; }
        cout << endl;   
    }
    return 0;
}