#include<iostream>
using namespace std;

int main()
{
    int a[6];

    for(int i = 0; i < 6; i++)
    {
        cout << "Enter number: ";
        cin >> a[i];
    }

    int largest = a[0];
    int second;
    bool hasSecond = false;

    for(int i = 1; i < 6; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
            hasSecond = true;
        }
        else if(a[i] < largest && (!hasSecond || a[i] > second))
        {
            second = a[i];
            hasSecond = true;
        }
    }

    cout << "Largest = " << largest << endl;

    if(hasSecond)
        cout << "Second largest = " << second;
    else
        cout << "No distinct second largest value exists.";

    return 0;
}
