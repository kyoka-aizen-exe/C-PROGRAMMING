#include <iostream>
using namespace std;
void reverseArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}
int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    cout << "Before: "; displayArray(arr, 5);
    reverseArray(arr, 5);
    cout << "After: "; displayArray(arr, 5);
    return 0;
}