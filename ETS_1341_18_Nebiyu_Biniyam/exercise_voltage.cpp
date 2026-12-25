// Exercise: array named voltage, size determined by the
// initializer values. Print even-index and odd-index
// elements on separate lines.
// Nebiyu Biniyam Solomon - ETS1341/18 - Section 3 - AASTU
#include <iostream>
using namespace std;

int main() {
    // length omitted: the compiler counts the initializer values
    int voltage[] = {220, 110, 240, 120, 230, 115, 250};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Even index elements:";
    for (int i = 0; i < size; i += 2)
        cout << " " << voltage[i];
    cout << endl;

    cout << "Odd index elements:";
    for (int i = 1; i < size; i += 2)
        cout << " " << voltage[i];
    cout << endl;
    return 0;
}
