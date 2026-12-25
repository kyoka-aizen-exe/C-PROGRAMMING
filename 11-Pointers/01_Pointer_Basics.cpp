#include <iostream>
using namespace std;

int main() {
    int number = 25;
    int* ptr = &number; // & gets the address; * accesses the value there.
    cout << "Value: " << number << '\n';
    cout << "Address: " << ptr << '\n';
    cout << "Value through pointer: " << *ptr << '\n';
    *ptr = 50;
    cout << "New value: " << number << '\n';
    return 0;
}