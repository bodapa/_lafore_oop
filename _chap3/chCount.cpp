/*
Counts characters and words typed in
*/
#include <iostream>
#include <iomanip>
#include <termios.h>
#include <unistd.h>
using namespace std;

int main() {

    int chCnt = 0, wdCnt = 1;
    char ch = 's';
    cout << "Type in a phrase - ";

    while (ch != '\n')
    {
        ch = getchar();
        if ( (ch == ' ') || (ch == '\t') )
        {
            wdCnt++;
        } else {
            chCnt++;
        }
    }
    cout << "Word count = " << wdCnt << "\nNumber of letters = " << (chCnt - 1) << endl;
    
    return 0;
}