#include <iostream>
using namespace std;

long long factorial(int number);

int main()
{
    int number;

    cout << "Enter a non-negative number (0 to 20): ";
    cin >> number;

    if (number < 0 || number > 20)
    {
        cout << "Please enter a number from 0 to 20.";
    }
    else
    {
        cout << "Factorial = " << factorial(number);
    }

    return 0;
}

long long factorial(int number)
{
    long long result = 1;

    for (int i = 1; i <= number; i++)
    {
        result = result * i;
    }

    return result;
}
