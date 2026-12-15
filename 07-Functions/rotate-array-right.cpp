// Program 2: Rotate an array to the right by K positions.
#include <iostream>
using namespace std;

void reversePart(int arr[], int left, int right) {
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

void rotateRight(int arr[], int size, int k) {
    k = k % size; // Rotating by size positions returns the same array.
    if (k == 0) return;

    reversePart(arr, 0, size - 1);
    reversePart(arr, 0, k - 1);
    reversePart(arr, k, size - 1);
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << '\n';
}

int main() {
    int n, k, arr[100];
    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Size must be between 1 and 100.\n";
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter positions to rotate right: ";
    cin >> k;

    if (k < 0) {
        cout << "Enter a non-negative rotation count.\n";
        return 0;
    }

    rotateRight(arr, n, k);
    cout << "Array after rotation: ";
    displayArray(arr, n);
    return 0;
}
