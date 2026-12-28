#include <iostream>
using namespace std;
int main() {
    int arr[8] = {4, 2, 4, 7, 2, 9, 7, 5};
    int newSize = 0;
    for (int i = 0; i < 8; i++) {
        bool duplicate = false;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) { duplicate = true; break; }
        }
        if (!duplicate) { arr[newSize] = arr[i]; newSize++; }
    }
    cout << "After removing duplicates: ";
    for (int i = 0; i < newSize; i++) cout << arr[i] << " ";
    cout << endl;
    return 0;
}