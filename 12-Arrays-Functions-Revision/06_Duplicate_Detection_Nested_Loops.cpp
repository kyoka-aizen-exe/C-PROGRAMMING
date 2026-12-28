#include <iostream>
using namespace std;
int main() {
    int arr[7] = {4, 2, 7, 2, 9, 4, 5};
    cout << "Duplicate values: ";
    for (int i = 0; i < 7; i++) {
        bool alreadyChecked = false;
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) { alreadyChecked = true; break; }
        }
        if (alreadyChecked) continue;
        for (int j = i + 1; j < 7; j++) {
            if (arr[i] == arr[j]) { cout << arr[i] << " "; break; }
        }
    }
    cout << endl;
    return 0;
}