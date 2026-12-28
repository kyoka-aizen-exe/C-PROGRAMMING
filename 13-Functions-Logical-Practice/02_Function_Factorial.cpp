#include <iostream>
using namespace std;
long long factorial(int number) {
    long long result = 1;
    for (int i = 1; i <= number; i++) result *= i;
    return result;
}
int main() {
    int number;
    cout << "Enter a non-negative number: "; cin >> number;
    if (number < 0) cout << "Factorial is not defined for negative integers." << endl;
    else cout << "Factorial = " << factorial(number) << endl;
    return 0;
}