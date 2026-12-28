#include <iostream>
using namespace std;
void rotateRight(int arr[], int size) {
    int last = arr[size - 1];
    for (int i = size - 1; i > 0; i--) arr[i] = arr[i - 1];
    arr[0] = last;
}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    rotateRight(arr, 5);
    cout << "After one right rotation: ";
    for (int i = 0; i < 5; i++) cout << arr[i] << " ";
    cout << endl;
    return 0;
}