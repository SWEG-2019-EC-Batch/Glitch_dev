
#include <iostream>
using namespace std;
int main () {
    int arr[10] = {1, 2, 3, 4}; 
    cout << "Enter values for the remaining elements of the array:" << endl;
    
    for (int i = 4; i < 10; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
        arr[i] *= 2; 
    }

    cout << "The elements of the array are:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
