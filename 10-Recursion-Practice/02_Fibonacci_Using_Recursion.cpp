#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n == 0) return 0; // First base case
    if (n == 1) return 1; // Second base case
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int terms;
    cout << "How many Fibonacci terms? ";
    cin >> terms;

    if (terms < 1 || terms > 45) {
        cout << "Please enter a number from 1 to 45.\n";
        return 0;
    }

    for (int i = 0; i < terms; i++) {
        cout << fibonacci(i) << " ";
    }
    cout << '\n';
    return 0;
}
