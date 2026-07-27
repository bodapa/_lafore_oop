/*
Examples showing the use of prefix and postfix increment and decrement operators in C++.
*/
#include <iostream>
using namespace std;    

int main() {

    int a = 5;
    cout << "Initial value of a: " << a << endl;

    // Prefix increment
    cout << "Prefix increment (++a): " << ++a << endl; // a becomes 6, then printed
    cout << "Value of a after prefix increment: " << a << endl; // prints 6

    // Postfix increment
    cout << "Postfix increment (a++): " << a++ << endl; // prints 6, then a becomes 7
    cout << "Value of a after postfix increment: " << a << endl; // prints 7

    // Prefix decrement
    cout << "Prefix decrement (--a): " << --a << endl; // a becomes 6, then printed
    cout << "Value of a after prefix decrement: " << a << endl; // prints 6

    // Postfix decrement
    cout << "Postfix decrement (a--): " << a-- << endl; // prints 6, then a becomes 5
    cout << "Value of a after postfix decrement: " << a << endl; // prints 5

    // var1 = var2 * ++var3; // var3 is incremented before multiplication
    int var2 = 3;
    int var3 = 4;
    int var1 = var2 * ++var3; // var3 becomes 5, then var1 = 3 * 5 = 15
    cout << "Value of var1 after var1 = var2 * ++var3: " << var1 << endl; // prints 15
    cout << "Value of var3 after prefix increment: " << var3 << endl; // prints 5

    return 0;
}