/*
exercise
wap to declare an integer array of ten element and initalize its first four elements. read the value of other elements from the user and then multiply by two. then the program print all elements of the array.*/
#include <iostream>
using namespace std;
int main(){
    const int size = 10;
    int number;
    int nums[size] = {2, 3, 4, 5};
    for (int i = 4; i < size; i++){
        cout << "enter a number: ";
        cin >> number;
        nums[i] = 2 * number;
    }
    for (int i = 0; i < size; i++){
    cout << nums[i] << ",";
}
return 0;
}
