/*
Exercise 1: 1 cu ft = 7.481 gallons. Write a program that requests the number of cubic feet and converts it to gallons. 
Use a named constant for the conversion factor.

*/

#include <iostream>

using namespace std;

int main() {
    const double CUBIC_FEET_TO_GALLONS = 7.481; // Named constant for conversion factor
    double cubicFeet, gallons;

    // Request the number of cubic feet from the user
    cout << "Enter the number of cubic feet: ";
    cin >> cubicFeet;

    // Convert cubic feet to gallons
    gallons = cubicFeet * CUBIC_FEET_TO_GALLONS;

    // Display the result
    cout << cubicFeet << " cubic feet is equal to " << gallons << " gallons." << endl;

    return 0;
}