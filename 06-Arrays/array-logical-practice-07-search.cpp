// 7. Search for a value in an array
#include <iostream>
using namespace std;
int main()
{
    int numbers[5] = {10, 20, 30, 40, 50};
    int target;
    bool found = false;
    cout << "Enter a number to search: ";
    cin >> target;
    for(int i = 0; i < 5; i++)
    {
        if(numbers[i] == target)
        {
            found = true;
            break;
        }
    }
    if(found)
        cout << "Number found";
    else
        cout << "Number not found";
    return 0;
}
