#include <iostream>
using namespace std;

int main()
{
    const int size = 5;
    int matrix[size][size];

    int top = 0;
    int bottom = size - 1;
    int left = 0;
    int right = size - 1;
    int value = 1;

    // Fill the matrix in spiral order.
    while(top <= bottom && left <= right)
    {
        for(int col = left; col <= right; col++)
            matrix[top][col] = value++;
        top++;

        for(int row = top; row <= bottom; row++)
            matrix[row][right] = value++;
        right--;

        if(top <= bottom)
        {
            for(int col = right; col >= left; col--)
                matrix[bottom][col] = value++;
            bottom--;
        }

        if(left <= right)
        {
            for(int row = bottom; row >= top; row--)
                matrix[row][left] = value++;
            left++;
        }
    }

    cout << "Spiral matrix:\n";

    for(int i = 0; i < size; i++)
    {
        for(int j = 0; j < size; j++)
        {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}