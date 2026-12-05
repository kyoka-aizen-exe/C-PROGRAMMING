#include <iostream>
using namespace std;

int main()
{
    cout << "FOR loop: numbers 1 to 5" << endl;
    for (int i = 1; i <= 5; i++)
        cout << i << " ";

    cout << "\n\nWHILE loop: numbers 1 to 5" << endl;
    int j = 1;
    while (j <= 5)
    {
        cout << j << " ";
        j++;
    }

    cout << "\n\nDO-WHILE loop: numbers 1 to 5" << endl;
    int k = 1;
    do
    {
        cout << k << " ";
        k++;
    }
    while (k <= 5);

    cout << endl;
    return 0;
}
