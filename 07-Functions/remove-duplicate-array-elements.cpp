// Program 5: Remove duplicate values while keeping the first occurrence.
#include <iostream>
using namespace std;

int removeDuplicates(int arr[], int size) {
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        bool duplicate = false;

        // Search only the values already copied into the new section.
        for (int j = 0; j < newSize; j++) {
            if (arr[j] == arr[i]) {
                duplicate = true;
                break;
            }
        }

        if (!duplicate) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    return newSize;
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << '\n';
}

int main() {
    int n, arr[100];
    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Size must be between 1 and 100.\n";
        return 0;
    }

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    int uniqueSize = removeDuplicates(arr, n);

    cout << "Array after removing duplicates: ";
    displayArray(arr, uniqueSize);
    cout << "Original size: " << n << '\n';
    cout << "New size: " << uniqueSize << '\n';
    return 0;
}
