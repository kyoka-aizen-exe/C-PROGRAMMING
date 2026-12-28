#include <iostream>
using namespace std;
int searchValue(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) if (arr[i] == target) return i;
    return -1;
}
int main() {
    int arr[6] = {11, 4, 18, 7, 25, 9}, target;
    cout << "Enter value to search: "; cin >> target;
    int index = searchValue(arr, 6, target);
    if (index == -1) cout << "Value not found." << endl;
    else cout << "Value found at index " << index << endl;
    return 0;
}