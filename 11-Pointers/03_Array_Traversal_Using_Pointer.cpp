#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int* ptr = numbers;
    cout << "Array elements using a pointer:\n";
    for (int i = 0; i < 5; i++) cout << *(ptr + i) << " ";
    cout << '\n';
    return 0;
}