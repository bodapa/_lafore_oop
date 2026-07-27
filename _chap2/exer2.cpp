/*
Exercise 2: Write a program that generates the following table:
1990  135
1991  7290
1992  11300
1993  16200

*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    long year1 = 1990, year2 = 1991, year3 = 1992, year4 = 1993;
    long value1 = 135, value2 = 7290, value3 = 11300, value4 = 16200;

    cout << setw(8) << "Year" << setw(10) << "Value" << endl
            << setw(8) << year1 << setw(10) << value1 << endl
            << setw(8) << year2 << setw(10) << value2 << endl
            << setw(8) << year3 << setw(10) << value3 << endl
            << setw(8) << year4 << setw(10) << value4 << endl;

    return 0;
}
