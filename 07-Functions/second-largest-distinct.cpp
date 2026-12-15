// Program 1: Find the second-largest DISTINCT element in an array.
#include <iostream>
using namespace std;

int findSecondLargest(int arr[], int size) {
    int largest = arr[0];
    int secondLargest = 0;
    bool foundSecond = false;

    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;
        } else if (arr[i] < largest) {
            if (!foundSecond || arr[i] > secondLargest) {
                secondLargest = arr[i];
                foundSecond = true;
            }
        }
    }

    if (foundSecond) return secondLargest;
    return largest; // Used only when no second distinct value exists.
}

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    if (n < 2) {
        cout << "Please enter at least 2 elements.\n";
        return 0;
    }

    int arr[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    // Check whether at least two distinct values exist.
    bool hasDistinct = false;
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[0]) {
            hasDistinct = true;
            break;
        }
    }

    if (!hasDistinct) {
        cout << "No second-largest distinct value exists.\n";
    } else {
        cout << "Second-largest distinct value: "
             << findSecondLargest(arr, n) << '\n';
    }
    return 0;
}
