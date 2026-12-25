#include <iostream>
using namespace std;

long long power(int base, int exponent) {
    if (exponent == 0) return 1;
    return base * power(base, exponent - 1);
}

int main() {
    int base, exponent;
    cout << "Enter base and a non-negative exponent: ";
    cin >> base >> exponent;
    if (exponent < 0) cout << "Please enter a non-negative exponent.\n";
    else cout << base << " raised to " << exponent << " = " << power(base, exponent) << '\n';
    return 0;
}