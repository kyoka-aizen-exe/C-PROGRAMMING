#include <iostream>
using namespace std;

int main()
{
    int marks;

    cout << "Enter marks from 0 to 100: ";
    cin >> marks;

    if (marks < 0 || marks > 100)
    {
        cout << "Invalid marks." << endl;
        return 0;
    }

    int gradeGroup = marks / 10;

    switch (gradeGroup)
    {
        case 10:
        case 9:
            cout << "Grade: A" << endl;
            break;
        case 8:
            cout << "Grade: B" << endl;
            break;
        case 7:
            cout << "Grade: C" << endl;
            break;
        case 6:
            cout << "Grade: D" << endl;
            break;
        default:
            cout << "Grade: F" << endl;
    }

    return 0;
}
