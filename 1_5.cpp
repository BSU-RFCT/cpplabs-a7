#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x, y;
    cout << "Введите x: ";
    cin >> x;

    if (x >= -10 && x <= -6)
    {
        y = -2 - sqrt(4 - pow(x + 8, 2));
    }
    else if (x > -6 && x <= 2)
    {
        y = 0.5 * x + 1;
    }
    else if (x > 2 && x < 6)
    {
        y = 0;
    }
    else if (x >= 6)
    {
        y = pow(x - 6, 2);
    }
    else
    {
        cout << "x вне области определения функции\n";
        return 0;
    }

    cout << "y = " << y << endl;
    return 0;
}
