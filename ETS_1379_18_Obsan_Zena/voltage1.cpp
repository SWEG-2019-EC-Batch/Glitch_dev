#include <iostream>
using namespace std;

int main()
{
    int voltage[] = {10, 20, 30, 40, 50, 60, 70};

    cout << "Elements at even indices: ";
    for (int i = 0; i < 7; i++)
    {
        if (i % 2 == 0)
        {
            cout << voltage[i] << " ";
        }
    }

    cout << "\nElements at odd indices: ";
    for (int i = 0; i < 7; i++)
    {
        if (i % 2 != 0)
        {
            cout << voltage[i] << " ";
        }
    }

    return 0;
}