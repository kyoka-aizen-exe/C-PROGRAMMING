// 6. Count even and odd elements
#include <iostream>
using namespace std;
int main()
{
    int numbers[6] = {11, 20, 35, 40, 52, 63};
    int even = 0, odd = 0;
    for(int i = 0; i < 6; i++)
    {
        if(numbers[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    cout << "Even = " << even << endl;
    cout << "Odd = " << odd << endl;
    return 0;
}
