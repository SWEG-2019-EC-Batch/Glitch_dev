#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    int numbers[SIZE] = {10, 20, 30, 40};   // first four initialized

    // read the remaining six elements from the user, doubled
    for (int i = 4; i < SIZE; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }

    // print all elements
    cout << "All elements:";
    for (int i = 0; i < SIZE; i++)
        cout << " " << numbers[i];
    cout << endl;
    return 0;
}