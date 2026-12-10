#include <iostream>
using namespace std;

int main()
{
    const int size = 8;
    int numbers[size];
    bool counted[size] = {false};

    for(int i = 0; i < size; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    cout << "\nFrequency of each number:\n";

    for(int i = 0; i < size; i++)
    {
        if(counted[i] == true)
            continue;

        int frequency = 1;

        for(int j = i + 1; j < size; j++)
        {
            if(numbers[i] == numbers[j])
            {
                frequency++;
                counted[j] = true;
            }
        }

        cout << numbers[i] << " appears " << frequency << " time(s)\n";
    }

    return 0;
}