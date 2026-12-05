#include <iostream>
using namespace std;

int main()
{
    int numbers[5];

    // Read five values. Indexes go from 0 to 4.
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    cout << "\nThe numbers in the array are:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cout << numbers[i] << endl;
    }

    return 0;
}
