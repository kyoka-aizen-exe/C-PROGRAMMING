// Program 4: Merge two already-sorted arrays into one sorted array.
#include <iostream>
using namespace std;

void mergeSortedArrays(int a[], int n, int b[], int m, int result[]) {
    int i = 0, j = 0, k = 0;

    // Compare current elements and copy the smaller one.
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            result[k] = a[i];
            i++;
        } else {
            result[k] = b[j];
            j++;
        }
        k++;
    }

    // Copy any elements left in the first array.
    while (i < n) {
        result[k] = a[i];
        i++;
        k++;
    }

    // Copy any elements left in the second array.
    while (j < m) {
        result[k] = b[j];
        j++;
        k++;
    }
}

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << '\n';
}

int main() {
    int n, m, a[50], b[50], result[100];

    cout << "Enter size of first sorted array: ";
    cin >> n;
    cout << "Enter size of second sorted array: ";
    cin >> m;

    if (n < 0 || m < 0 || n > 50 || m > 50 || n + m == 0) {
        cout << "Invalid array sizes.\n";
        return 0;
    }

    cout << "Enter first array in ascending order: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter second array in ascending order: ";
    for (int i = 0; i < m; i++) cin >> b[i];

    mergeSortedArrays(a, n, b, m, result);
    cout << "Merged sorted array: ";
    displayArray(result, n + m);
    return 0;
}
