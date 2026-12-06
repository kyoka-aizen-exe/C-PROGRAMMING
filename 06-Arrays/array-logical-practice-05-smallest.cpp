// 5. Find the smallest element in an array
#include <iostream>
using namespace std;
int main()
{
    int numbers[5] = {12, 45, 7, 89, 23};
    int smallest = numbers[0];
    for(int i = 1; i < 5; i++)
    {
        if(numbers[i] < smallest)
        {
            smallest = numbers[i];
        }
    }
    cout << "Smallest = " << smallest << endl;
    return 0;
}
