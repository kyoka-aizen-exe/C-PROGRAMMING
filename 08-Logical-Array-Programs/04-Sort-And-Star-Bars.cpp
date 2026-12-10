#include <iostream>
using namespace std;

int main()
{
    const int size = 5;
    int numbers[size];

    for(int i = 0; i < size; i++)
    {
        cout << "Enter number (1 to 10): ";
        cin >> numbers[i];

        while(numbers[i] < 1 || numbers[i] > 10)
        {
            cout << "Enter a number from 1 to 10: ";
            cin >> numbers[i];
        }
    }

    // Sort the array in ascending order.
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - 1 - i; j++)
        {
            if(numbers[j] > numbers[j + 1])
            {
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    cout << "\nSorted numbers with star bars:\n";

    for(int i = 0; i < size; i++)
    {
        cout << numbers[i] << ": ";

        for(int j = 0; j < numbers[i]; j++)
            cout << "*";

        cout << endl;
    }

    return 0;
}