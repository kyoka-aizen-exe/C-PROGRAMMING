#include <iostream>
using namespace std;
int main() {
    int arr[6] = {12, 35, 7, 35, 20, 9};
    int largest = arr[0], secondLargest = 0;
    bool foundSecond = false;
    for (int i = 1; i < 6; i++) {
        if (arr[i] > largest) {
            secondLargest = largest; largest = arr[i]; foundSecond = true;
        } else if (arr[i] < largest && (!foundSecond || arr[i] > secondLargest)) {
            secondLargest = arr[i]; foundSecond = true;
        }
    }
    if (foundSecond) cout << "Second largest distinct value = " << secondLargest << endl;
    else cout << "No second distinct value exists." << endl;
    return 0;
}