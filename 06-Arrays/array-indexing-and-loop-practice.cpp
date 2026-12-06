// Array indexing and loop practice
// Array indexes start at 0, so the last index is size - 1.

#include <iostream>
using namespace std;

int main()
{
    int numbers[7] = {2, 4, 6, 8, 10, 12, 14};

    cout << "All elements with their indexes:" << endl;

    for(int i = 0; i < 7; i++)
    {
        cout << "Index " << i << " = " << numbers[i] << endl;
    }

    cout << "\nStarting from index 1 (skipping the first element):" << endl;

    for(int i = 1; i < 7; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;
    return 0;
}
