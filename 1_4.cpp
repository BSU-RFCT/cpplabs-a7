#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cout << "Введите координаты точки (x y): ";
    cin >> x >> y;

    bool inCircle = false, inTriangle = false;

    if (x <= 0 && (pow(x + 1, 2) + pow(y, 2) <= 1))
        inCircle = true;

    if (x >= 0 && x <= 1 && fabs(y) <= 1 - x)
        inTriangle = true;

    if (inCircle || inTriangle)
        cout << "Точка находится в заштрихованной области.\n";
    else
        cout << "Точка вне заштрихованной области.\n";

    return 0;
}
