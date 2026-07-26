// intVars.cpp
// demonstrates the use of integer variables
#include <iostream>
using namespace std;

int main() {
    int distance; // distance in meters
    int time;     // time in seconds
    int speed;    // speed in meters per second

    distance = 100; // assign a value to distance
    time = 10;      // assign a value to time

    speed = distance / time; // calculate speed

    cout << "Distance: " << distance << " meters" << endl;
    cout << "Time: " << time << " seconds" << endl;
    cout << "Speed: " << speed << " meters per second" << endl;

    return 0;
}
