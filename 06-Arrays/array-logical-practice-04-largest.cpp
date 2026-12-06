// 4. Find the largest element in an array
#include <iostream>
using namespace std;
int main()
{
    int numbers[5] = {12, 45, 7, 89, 23};
    int largest = numbers[0];
    for(int i = 1; i < 5; i++)
    {
        if(numbers[i] > largest)
        {
            largest = numbers[i];
        }
    }
    cout << "Largest = " << largest << endl;
    return 0;
}
