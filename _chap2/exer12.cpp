/*
Exercise 12: User enters an amount in Britain's new decimal pound notation and the program converts it to the old pounds, shillings, and pence notation.
*/
#include <iostream>
using namespace std;

int main() {
    const double POUNDS_TO_SHILLINGS = 20.0; // 1 pound = 20 shillings
    const double SHILLINGS_TO_PENCE = 12.0; // 1 shilling = 12 pence

    double decimalPounds;
    int pounds, shillings, pence;

    // Request the amount in decimal pounds from the user
    cout << "Enter the amount in decimal pounds: ";
    cin >> decimalPounds;

    // Convert decimal pounds to old pounds, shillings, and pence
    pounds = static_cast<int>(decimalPounds); // Get the whole pounds
    double fractionalPounds = decimalPounds - pounds; // Get the fractional part
    double totalShillings = fractionalPounds * POUNDS_TO_SHILLINGS; // Convert fractional pounds to shillings
    shillings = static_cast<int>(totalShillings); // Get the whole shillings
    double fractionalShillings = totalShillings - shillings; // Get the fractional part of shillings
    pence = static_cast<int>(fractionalShillings * SHILLINGS_TO_PENCE); // Convert fractional shillings to pence
    
    cout << "Equivalent amount in old notation: " << pounds << " pounds, " << shillings << " shillings, and " << pence << " pence." << endl;
    cout << "Equivalent in old notation: " << pounds << "." << shillings << "." << pence << endl;

    return 0;

    
}