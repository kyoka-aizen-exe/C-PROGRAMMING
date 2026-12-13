#include <iostream>
using namespace std;

int findLargest(int a, int b, int c);

int main()
{
    int num1, num2, num3;

    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    cout << "Largest number = " << findLargest(num1, num2, num3);

    return 0;
}

int findLargest(int a, int b, int c)
{
    if (a >= b && a >= c)
        return a;
    else if (b >= a && b >= c)
        return b;
    else
        return c;
}
