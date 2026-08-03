/*
User should be able to enter upto 6 digits on the screen and the program should be able to convert that string into a number (integer)
*/
#include <iostream>
#include <iomanip>
#include <termios.h>
#include <unistd.h>
#include <string>
using namespace std;

int main() {
    int chCnt = 0, wdCnt = 1;
    char ch = 's';
    cout << "Type in a number... ";
    string s;

    while (ch != '\n')
    {
        ch = getchar();
        s.push_back(ch);        
    }
    cout << "you entered the number... " <<  stoi(s) << endl;
    return 0;
}