/*
width2.cpp
Demonstrates the use of the setw() manipulator to set the width of output fields.
*/
#include <iostream>
#include <iomanip> // for setw()

using namespace std;
int main() {
    long pop1 = 2425785, pop2 = 4534567, pop3 = 123456789;

    cout << "Population of City 1: " << setw(10) << pop1 << endl;
    cout << "Population of City 2: " << setw(10) << pop2 << endl;
    cout << "Population of City 3: " << setw(10) << pop3 << endl;
    
    return 0;
}