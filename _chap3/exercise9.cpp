/*
Suppose you give a dinner party for six guests, but your table seats only four. In how
many ways can four of the six guests arrange themselves at the table? Any of the six
guests can sit in the first chair. Any of the remaining five can sit in the second chair. Any
of the remaining four can sit in the third chair, and any of the remaining three can sit in
the fourth chair. (The last two will have to stand.) So the number of possible arrange-
ments of six guests in four chairs is 6*5*4*3, which is 360. Write a program that calcu-
lates the number of possible arrangements for any number of guests and any number of
chairs. (Assume there will never be fewer guests than chairs.) Don’t let this get too com-
plicated. A simple for loop should do it.
*/
#include <iostream>

using namespace std;

int main() {
    int nGuests, nChairs;
    cout << "enter the number of guests ";
    cin >> nGuests;
    cout << "enter the number of chairs ";
    cin >> nChairs;
    int64_t totalCount = 1;
    while (nChairs > 0)
    {
        // we are iterating through individual chairs
        cout << "chair " << nChairs << " can be filled by " << nGuests << " guests" << endl;
        totalCount *= nGuests;
        nGuests--;
        nChairs--;
    }
    cout << totalCount << endl;
    return 0;
}