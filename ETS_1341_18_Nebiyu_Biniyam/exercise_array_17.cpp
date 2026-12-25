// Exercise: integer array of 17 elements, initialized with a
// for loop. First element is 1; each remaining element is
// (previous element + 1) multiplied by 2.
// Nebiyu Biniyam Solomon - ETS1341/18 - Section 3 - AASTU
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 17;
    int numbers[SIZE];

    numbers[0] = 1;   // first element given
    for (int i = 1; i < SIZE; i++)
        numbers[i] = (numbers[i - 1] + 1) * 2;

    cout << "Elements:";
    for (int i = 0; i < SIZE; i++)
        cout << " " << numbers[i];
    cout << endl;
    return 0;
}
