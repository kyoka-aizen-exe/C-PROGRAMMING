#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (number % 2 == 0)
        cout << number << " is even." << endl;
    else
        cout << number << " is odd." << endl;

    int a, b, c;
    cout << "\nEnter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b && a >= c)
        cout << "Largest number = " << a << endl;
    else if (b >= a && b >= c)
        cout << "Largest number = " << b << endl;
    else
        cout << "Largest number = " << c << endl;

    return 0;
}
