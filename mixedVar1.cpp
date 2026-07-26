/*
mixedVar1.cpp
Mixed variable types in a single expression and the use of type casting.
*/
#include <iostream>
using namespace std;
int main() {
    int num1 = 10;
    double num2 = 3.14;    
    cout << "Integer: " << num1 << endl;
    cout << "Double: " << num2 << endl;
    cout << "Mixed expression (num1 + num2): " << num1 + num2 << endl;
    cout << "Mixed expression with type casting (num1 + static_cast<int>(num2)): " << num1 + static_cast<int>(num2) << endl;
    return 0;
}

