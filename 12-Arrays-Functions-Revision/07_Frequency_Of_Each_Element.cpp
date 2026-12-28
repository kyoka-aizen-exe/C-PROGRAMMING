#include <iostream>
using namespace std;
int main() {
    int arr[7] = {2, 3, 2, 5, 3, 2, 5};
    bool counted[7] = {false};
    for (int i = 0; i < 7; i++) {
        if (counted[i]) continue;
        int frequency = 1;
        for (int j = i + 1; j < 7; j++) {
            if (arr[i] == arr[j]) { frequency++; counted[j] = true; }
        }
        cout << arr[i] << " occurs " << frequency << " time(s)." << endl;
    }
    return 0;
}