#include <iostream>
using namespace std;
void findLargestSmallest(int arr[], int size) {
    int largest = arr[0], smallest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) largest = arr[i];
        if (arr[i] < smallest) smallest = arr[i];
    }
    cout << "Largest = " << largest << endl;
    cout << "Smallest = " << smallest << endl;
}
int main() {
    int arr[6] = {12, 5, 28, 3, 19, 8};
    findLargestSmallest(arr, 6);
    return 0;
}