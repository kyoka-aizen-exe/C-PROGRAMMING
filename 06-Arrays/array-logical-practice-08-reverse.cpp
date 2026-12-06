// 8. Display array elements in reverse order
#include <iostream>
using namespace std;
int main()
{
    int numbers[5] = {10, 20, 30, 40, 50};
    for(int i = 4; i >= 0; i--)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;
    return 0;
}
