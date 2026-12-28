#include <iostream>
using namespace std;
void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}
int calculateSum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += arr[i];
    return sum;
}
int main() {
    int numbers[5] = {4, 8, 2, 9, 7};
    cout << "Array: "; displayArray(numbers, 5);
    cout << "Sum = " << calculateSum(numbers, 5) << endl;
    return 0;
}