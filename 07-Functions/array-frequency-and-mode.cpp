// Program 3: Count frequencies and find the most frequent value.
#include <iostream>
using namespace std;

int countFrequency(int arr[], int size, int value) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) count++;
    }
    return count;
}

void showFrequencies(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        bool alreadyShown = false;

        // Do not print the same value's frequency more than once.
        for (int j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                alreadyShown = true;
                break;
            }
        }

        if (!alreadyShown) {
            cout << arr[i] << " occurs "
                 << countFrequency(arr, size, arr[i]) << " time(s).\n";
        }
    }
}

int findHighestFrequency(int arr[], int size) {
    int highest = 0;
    for (int i = 0; i < size; i++) {
        int current = countFrequency(arr, size, arr[i]);
        if (current > highest) highest = current;
    }
    return highest;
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

    cout << "\nFrequencies:\n";
    showFrequencies(arr, n);

    int highest = findHighestFrequency(arr, n);
    cout << "\nHighest frequency: " << highest << '\n';
    cout << "Most frequent value(s): ";
    for (int i = 0; i < n; i++) {
        if (countFrequency(arr, n, arr[i]) == highest) {
            bool alreadyShown = false;
            for (int j = 0; j < i; j++) {
                if (arr[j] == arr[i]) alreadyShown = true;
            }
            if (!alreadyShown) cout << arr[i] << " ";
        }
    }
    cout << '\n';
    return 0;
}
