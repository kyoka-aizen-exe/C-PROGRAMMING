// 10. Find duplicate elements using nested loops
#include <iostream>
using namespace std;
int main()
{
    int numbers[5] = {10, 20, 30, 20, 40};
    for(int i = 0; i < 5; i++)
    {
        for(int j = i + 1; j < 5; j++)
        {
            if(numbers[i] == numbers[j])
            {
                cout << "Duplicate = " << numbers[i] << endl;
            }
        }
    }
    return 0;
}
