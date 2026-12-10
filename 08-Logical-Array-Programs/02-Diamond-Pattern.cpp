#include <iostream>
using namespace std;

int main()
{
    int stars[9] = {1, 3, 5, 7, 9, 7, 5, 3, 1};
    int spaces[9] = {4, 3, 2, 1, 0, 1, 2, 3, 4};

    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < spaces[i]; j++)
            cout << " ";

        for(int j = 0; j < stars[i]; j++)
            cout << "*";

        cout << endl;
    }

    return 0;
}