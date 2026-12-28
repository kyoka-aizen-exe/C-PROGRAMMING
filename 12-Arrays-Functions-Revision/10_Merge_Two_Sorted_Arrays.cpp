#include <iostream>
using namespace std;
int main() {
    int a[3] = {1, 4, 7}, b[4] = {2, 3, 6, 8}, merged[7];
    int i = 0, j = 0, k = 0;
    while (i < 3 && j < 4) {
        if (a[i] < b[j]) merged[k++] = a[i++];
        else merged[k++] = b[j++];
    }
    while (i < 3) merged[k++] = a[i++];
    while (j < 4) merged[k++] = b[j++];
    cout << "Merged sorted array: ";
    for (int x = 0; x < 7; x++) cout << merged[x] << " ";
    cout << endl;
    return 0;
}