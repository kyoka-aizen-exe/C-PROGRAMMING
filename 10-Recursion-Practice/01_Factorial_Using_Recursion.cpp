#include <iostream>
using namespace std;

// Recursion: a function calls itself to solve a smaller version of a problem.
long long factorial(int n) {
    if (n <= 1) { // Base case: stops the recursive calls.
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int number;
    cout << "Enter a non-negative number: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial is not defined for negative numbers.\n";
    } else {
        cout << "Factorial = " << factorial(number) << '\n';
    }
    return 0;
}
