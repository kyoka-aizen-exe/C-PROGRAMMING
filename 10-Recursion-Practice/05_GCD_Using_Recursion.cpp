#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int a, b;
    cout << "Enter two non-negative integers: ";
    cin >> a >> b;
    if (a < 0 || b < 0) cout << "Please enter non-negative integers.\n";
    else if (a == 0 && b == 0) cout << "GCD of 0 and 0 is undefined.\n";
    else cout << "GCD = " << gcd(a, b) << '\n';
    return 0;
}