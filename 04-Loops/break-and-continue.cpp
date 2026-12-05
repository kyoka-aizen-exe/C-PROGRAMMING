#include <iostream>
using namespace std;

int main()
{
    cout << "BREAK example (stops when i becomes 5):" << endl;
    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        cout << i << " ";
    }

    cout << "\n\nCONTINUE example (skips 5):" << endl;
    for (int j = 1; j <= 10; j++)
    {
        if (j == 5)
            continue;

        cout << j << " ";
    }

    cout << endl;
    return 0;
}
