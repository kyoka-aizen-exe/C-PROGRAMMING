#include<iostream>
using namespace std;

int main()
{
    int a[7];

    for(int i = 0; i < 7; i++)
    {
        cout << "Enter number: ";
        cin >> a[i];
    }

    cout << "\nArray in reverse order:\n";

    for(int i = 6; i >= 0; i--)
    {
        cout << a[i] << " ";
    }

    return 0;
}
