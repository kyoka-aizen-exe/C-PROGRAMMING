#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "How many numbers do you want to store? ";
    cin >> size;
    if (size <= 0) {
        cout << "Size must be positive.\n";
        return 0;
    }

    int* numbers = new int[size];
    for (int i = 0; i < size; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    cout << "You entered: ";
    for (int i = 0; i < size; i++) cout << numbers[i] << " ";
    cout << '\n';

    delete[] numbers;
    numbers = nullptr;
    return 0;
}