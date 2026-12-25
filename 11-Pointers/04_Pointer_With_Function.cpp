#include <iostream>
using namespace std;

void makeDouble(int* value) {
    if (value != nullptr) *value = *value * 2;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    makeDouble(&number);
    cout << "After function call: " << number << '\n';
    return 0;
}