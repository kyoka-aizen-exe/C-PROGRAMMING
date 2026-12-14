#include <iostream>
using namespace std;

int reverseNumber(int n)
{
    int rev = 0;

    while (n > 0)
    {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return rev;
}

int main()
{
    int num;

    cout << "Enter a non-negative number: ";
    cin >> num;

    if (num < 0)
    {
        cout << "Please enter a non-negative number.";
    }
    else
    {
        cout << "Reversed number = " << reverseNumber(num);
    }

    return 0;
}
