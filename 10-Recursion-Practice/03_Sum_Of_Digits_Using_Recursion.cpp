#include <iostream>
using namespace std;

int sumDigits(int n) {
    if (n < 10) return n; // Base case
    return (n % 10) + sumDigits(n / 10);
}

int main() {
    int number;
    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Please enter a non-negative integer.\n";
    } else {
        cout << "Sum of digits = " << sumDigits(number) << '\n';
    }
    return 0;
}
