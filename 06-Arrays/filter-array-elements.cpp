// Display only array elements greater than 15.

#include <iostream>
using namespace std;

int main()
{
    int numbers[6] = {5, 10, 15, 20, 25, 30};

    cout << "Numbers greater than 15: ";

    for(int i = 0; i < 6; i++)
    {
        if(numbers[i] > 15)
        {
            cout << numbers[i] << " ";
        }
    }

    cout << endl;
    return 0;
}

// Output: 20 25 30
