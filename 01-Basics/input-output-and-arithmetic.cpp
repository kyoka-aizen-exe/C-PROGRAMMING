#include <iostream>
using namespace std;

int main()
{
    int firstNumber, secondNumber;

    cout << "Enter first number: ";
    cin >> firstNumber;

    cout << "Enter second number: ";
    cin >> secondNumber;

    cout << "Sum = " << firstNumber + secondNumber << endl;
    cout << "Difference = " << firstNumber - secondNumber << endl;
    cout << "Product = " << firstNumber * secondNumber << endl;

    if (secondNumber != 0)
    {
        cout << "Quotient = "
             << static_cast<double>(firstNumber) / secondNumber << endl;
    }
    else
    {
        cout << "Division by zero is not allowed." << endl;
    }

    return 0;
}
