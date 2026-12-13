#include <iostream>
using namespace std;

bool isEven(int number);

int main()
{
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (isEven(number))
        cout << number << " is even.";
    else
        cout << number << " is odd.";

    return 0;
}

bool isEven(int number)
{
    return number % 2 == 0;
}
