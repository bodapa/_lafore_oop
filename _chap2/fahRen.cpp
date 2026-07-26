/*
 * fahRen.cpp
 * demonstrates the conversion from Fahrenheit to Celsius
 */
#include <iostream>
using namespace std;

int main() {
    double fahrenheit; // temperature in Fahrenheit
    int celsius;    // temperature in Celsius

    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;

    celsius = (fahrenheit - 32) * 5 / 9; // convert to Celsius

    cout << "Temperature in Celsius: " << celsius << endl;

    return 0;
}
