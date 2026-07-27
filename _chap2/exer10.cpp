/*
Exercise 10: Write a program to convert the old pounds, shillings, and pence to the new decimal pounds. 
The program should request the number of pounds, shillings, and pence from the user.
It should then calculate the equivalent amount in decimal pounds and display it on the screen. Use a named constant for the conversion factor.

*/
#include <iostream>
using namespace std;

int main() {
    const double SHILLINGS_TO_POUNDS = 0.05; // 1 shilling = 0.05 pounds
    const double PENCE_TO_POUNDS = 0.00416667; // 1 pence = 1/240 pounds

    int pounds, shillings, pence;
    double decimalPounds;

    // Request the number of pounds, shillings, and pence from the user
    cout << "Enter the number of pounds: ";
    cin >> pounds;
    cout << "Enter the number of shillings: ";
    cin >> shillings;
    cout << "Enter the number of pence: ";
    cin >> pence;

    // Calculate the equivalent amount in decimal pounds
    decimalPounds = pounds + (shillings * SHILLINGS_TO_POUNDS) + (pence * PENCE_TO_POUNDS);

    // Display the result
    cout << "The equivalent amount in decimal pounds is: " << decimalPounds << endl;
    
    return 0;
}
