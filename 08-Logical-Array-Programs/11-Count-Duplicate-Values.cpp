#include<iostream>
using namespace std;

int main()
{
    int a[8];
    int duplicateCount = 0;

    for(int i = 0; i < 8; i++)
    {
        cout << "Enter number: ";
        cin >> a[i];
    }

    for(int i = 0; i < 8; i++)
    {
        bool alreadyChecked = false;

        for(int k = 0; k < i; k++)
        {
            if(a[k] == a[i])
            {
                alreadyChecked = true;
                break;
            }
        }

        if(alreadyChecked)
            continue;

        bool foundAgain = false;

        for(int j = i + 1; j < 8; j++)
        {
            if(a[i] == a[j])
            {
                foundAgain = true;
                break;
            }
        }

        if(foundAgain)
            duplicateCount++;
    }

    cout << "Number of distinct values that are duplicated = "
         << duplicateCount;

    return 0;
}
