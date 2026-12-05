#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c;

    cout << "For ax^2 + bx + c = 0, enter a, b and c: ";
    cin >> a >> b >> c;

    if (a == 0)
    {
        cout << "This is not a quadratic equation because a is zero." << endl;
        return 0;
    }

    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0)
    {
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);

        cout << "Two different real roots: " << root1
             << " and " << root2 << endl;
    }
    else if (discriminant == 0)
    {
        double root = -b / (2 * a);
        cout << "Two equal real roots: " << root << endl;
    }
    else
    {
        cout << "There are no real roots." << endl;
    }

    return 0;
}
