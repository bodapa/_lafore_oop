/* circArea.cpp */
/* demonstrates the calculation of the area of a circle */

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double radius; // radius of the circle
    double area;   // area of the circle
    const float pI = 3.14159; // value of pi

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    area = pI * radius * radius; // calculate area

    cout << "Area of the circle: " << area << endl;

    return 0;
}
