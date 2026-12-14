#include <iostream>
using namespace std;

int largest(int a, int b, int c)
{
    int maxNum = a;

    if (b > maxNum)
        maxNum = b;

    if (c > maxNum)
        maxNum = c;

    return maxNum;
}

int main()
{
    int x, y, z;

    cout << "Enter three numbers: ";
    cin >> x >> y >> z;

    cout << "Largest number = " << largest(x, y, z);

    return 0;
}
