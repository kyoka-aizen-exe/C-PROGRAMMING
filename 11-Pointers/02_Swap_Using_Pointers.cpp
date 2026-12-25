#include <iostream>
using namespace std;

void swapValues(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int first, second;
    cout << "Enter two numbers: ";
    cin >> first >> second;
    swapValues(&first, &second);
    cout << "After swapping: " << first << " " << second << '\n';
    return 0;
}