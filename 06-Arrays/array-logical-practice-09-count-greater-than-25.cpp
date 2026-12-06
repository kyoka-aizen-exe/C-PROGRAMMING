// 9. Count elements greater than 25
#include <iostream>
using namespace std;
int main()
{
    int numbers[6] = {5, 15, 25, 30, 35, 40};
    int count = 0;
    for(int i = 0; i < 6; i++)
    {
        if(numbers[i] > 25)
        {
            count++;
        }
    }
    cout << "Count = " << count << endl;
    return 0;
}
