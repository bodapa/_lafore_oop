/*
Write a program that generate the following output: 
10
20 
19


*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() { 
    int num1 = 10;

    cout << num1 << endl; // prints 10
    cout << num1 * 2 << endl; // prints 20
    cout << num1 * 2 - 1 << endl; // prints 19

    return 0;
}