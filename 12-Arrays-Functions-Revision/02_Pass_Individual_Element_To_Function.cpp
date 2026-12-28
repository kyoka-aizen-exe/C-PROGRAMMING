#include <iostream>
using namespace std;
void showSquare(int value) { cout << "Square = " << value * value << endl; }
void checkEvenOdd(int value) {
    if (value % 2 == 0) cout << value << " is even." << endl;
    else cout << value << " is odd." << endl;
}
int main() {
    int arr[5] = {3, 6, 9, 12, 15};
    showSquare(arr[2]);
    checkEvenOdd(arr[1]);
    return 0;
}