#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    int numbers[SIZE];
    int sum = 0;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
        sum += numbers[i];
    }

    int largest = numbers[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (numbers[i] > largest)
            largest = numbers[i];
    }

    cout << "Sum = " << sum << endl;
    cout << "Largest number = " << largest << endl;

    return 0;
}
