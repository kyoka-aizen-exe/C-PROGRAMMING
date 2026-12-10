#include <iostream>
using namespace std;

int main()
{
    const int size = 9;
    char pattern[size][size];

    // Fill the matrix with spaces.
    for(int i = 0; i < size; i++)
    {
        for(int j = 0; j < size; j++)
            pattern[i][j] = ' ';
    }

    // Create the upper and lower boundaries of the diamond.
    for(int i = 0; i < size; i++)
    {
        int distance = (i <= size / 2) ? i : size - 1 - i;
        int left = size / 2 - distance;
        int right = size / 2 + distance;

        pattern[i][left] = '*';
        pattern[i][right] = '*';
    }

    // Display the 2D character array.
    for(int i = 0; i < size; i++)
    {
        for(int j = 0; j < size; j++)
            cout << pattern[i][j];

        cout << endl;
    }

    return 0;
}