#include <iostream>
using namespace std;

int main()
{
    int number, reversed = 0;

    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0)
    {
        cout << "Please enter a non-negative integer." << endl;
        return 0;
    }

    while (number > 0)
    {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number = number / 10;
    }

    cout << "Reversed number = " << reversed << endl;
    return 0;
}
