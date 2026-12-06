// 2. Find the sum of all array elements
#include <iostream>
using namespace std;
int main()
{
    int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    for(int i = 0; i < 5; i++)
    {
        sum = sum + numbers[i];
    }
    cout << "Sum = " << sum << endl;
    return 0;
}
