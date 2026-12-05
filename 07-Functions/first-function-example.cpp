#include <iostream>
using namespace std;

// Function definition: this function displays a message.
void greet()
{
    cout << "Welcome to C++ functions!" << endl;
}

// This function receives two numbers and returns their sum.
int add(int first, int second)
{
    return first + second;
}

int main()
{
    // Function call: run greet().
    greet();

    int answer = add(10, 5);
    cout << "Sum = " << answer << endl;

    return 0;
}
