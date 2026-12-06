// Print array elements that are greater than 15

#include <iostream>
using namespace std;

int main()
{
    int numbers[6] = {5, 10, 15, 20, 25, 30};

    for(int i = 0; i < 6; i++)
    {
        if(numbers[i] > 15)
        {
            cout << numbers[i] << endl;
        }
    }

    return 0;
}
