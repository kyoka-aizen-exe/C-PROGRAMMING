// C++ Functions Practice
// Topics: function prototype, function call, function definition,
// actual/formal parameters, pass by value, pass by reference,
// nested loops, and finding the maximum of two numbers.

#include <iostream>
using namespace std;

// Function declarations (prototypes)
int add(int, int);
void show(int);
void changeByValue(int);
void changeByReference(int &);
void shape(int, char);
void displayMaximum(int, int);

int main()
{
    // 1. Function declaration, call, and definition
    int result = add(5, 3);
    cout << "Sum = " << result << endl;

    // 2. Actual parameter: n; formal parameter: num
    int n = 20;
    show(n);

    // 3. Pass by value: original variable remains unchanged
    int value1 = 10;
    changeByValue(value1);
    cout << "After pass by value, original value = " << value1 << endl;

    // 4. Pass by reference: original variable is changed
    int value2 = 10;
    changeByReference(value2);
    cout << "After pass by reference, original value = " << value2 << endl;

    // 5. Shape function using nested loops
    cout << "\nShape:" << endl;
    shape(4, '*');

    // 6. Find the maximum of two numbers
    cout << "\nMaximum number example:" << endl;
    displayMaximum(15, 25);

    return 0;
}

// Function definition: returns the sum of two integers
int add(int a, int b)
{
    return a + b;
}

// The value of n is received by the formal parameter num
void show(int num)
{
    cout << "The number is " << num << endl;
}

// Pass by value: x is a separate copy
void changeByValue(int x)
{
    x = 50;
    cout << "Inside pass-by-value function, x = " << x << endl;
}

// Pass by reference: x refers to the original variable
void changeByReference(int &x)
{
    x = 50;
}

// Outer loop controls rows; inner loop prints characters in each row
void shape(int n, char c)
{
    int i, j;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            cout << c;
        }
        cout << endl;
    }
}

// Displays the greater number, or reports equality
void displayMaximum(int a, int b)
{
    if (a > b)
    {
        cout << "Maximum number = " << a << endl;
    }
    else if (b > a)
    {
        cout << "Maximum number = " << b << endl;
    }
    else
    {
        cout << "Both numbers are equal." << endl;
    }
}
