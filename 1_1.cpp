#include <cmath>
#include <iostream>
using namespace std;

int main()
{
    double x, y;

    cout << "Введите х: ";
    cin >> x;

    y = pow(cos(exp(x)) + exp(x * x) + sqrt(1 / x), 0.25) /
        pow(cos(exp(x)) + sqrt(1 / x) + exp(x * x), sin(x));

    cout << "y = " << y << endl;
}
