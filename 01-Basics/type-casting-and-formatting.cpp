#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int obtainedMarks = 425;
    int totalMarks = 500;

    // Convert to double to keep the decimal part during division.
    double percentage =
        static_cast<double>(obtainedMarks) / totalMarks * 100;

    cout << fixed << setprecision(2);
    cout << "Percentage = " << percentage << "%" << endl;

    // setw() sets the minimum width for the next output value.
    cout << left;
    cout << setw(15) << "Subject" << setw(10) << "Marks" << endl;
    cout << setw(15) << "Programming" << setw(10) << 85 << endl;
    cout << setw(15) << "Mathematics" << setw(10) << 90 << endl;

    return 0;
}
