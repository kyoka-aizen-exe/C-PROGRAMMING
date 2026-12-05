#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    int hour, minute;

    cout << "Enter hour (0-23): ";
    cin >> hour;

    cout << "Enter minute (0-59): ";
    cin >> minute;

    if (hour < 0 || hour > 23 || minute < 0 || minute > 59)
    {
        cout << "Invalid time." << endl;
        return 0;
    }

    string period = (hour < 12) ? "AM" : "PM";
    int standardHour = hour % 12;

    if (standardHour == 0)
        standardHour = 12;

    cout << "12-hour time: "
         << setw(2) << setfill('0') << standardHour << ":"
         << setw(2) << setfill('0') << minute << " "
         << period << endl;

    return 0;
}
