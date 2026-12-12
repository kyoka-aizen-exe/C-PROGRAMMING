#include <iostream>
#include <cmath>
using namespace std;

// 1. No arguments and no return value
void greet()
{
    cout << "Hello World" << endl;
}

// 2. Arguments and no return value
void sumWithArguments(int a, int b)
{
    cout << "Sum = " << a + b << endl;
}

// 3. No arguments but with a return value
int getSum()
{
    int a = 10, b = 20;
    return a + b;
}

// 4. Arguments and with a return value
int add(int a, int b)
{
    return a + b;
}

int main()
{
    // Function calling
    greet();

    sumWithArguments(10, 20);

    int result1 = getSum();
    cout << "Sum returned by getSum = " << result1 << endl;

    int result2 = add(5, 15);
    cout << "Sum returned by add = " << result2 << endl;

    // Examples of library functions
    cout << "Square root of 25 = " << sqrt(25) << endl;
    cout << "2 raised to power 3 = " << pow(2, 3) << endl;

    return 0;
}
