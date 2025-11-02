#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a1, b1, c1, a2, b2, c2;
    cout << "Введите a1 b1 c1 a2 b2 c2: ";
    if (!(cin >> a1 >> b1 >> c1 >> a2 >> b2 >> c2)) {
        cerr << "Неверный ввод\n";
        return 1;
    }

    const double EPS = 1e-12;

    auto is_zero = [&](double v){ return fabs(v) <= EPS; };

    if (is_zero(a1) && is_zero(b1) && !is_zero(c1)) {
        cout << "не существуют\n";
        return 0;
    }
    if (is_zero(a2) && is_zero(b2) && !is_zero(c2)) {
        cout << "не существуют\n";
        return 0;
    }

    double D = a1 * b2 - a2 * b1;

    if (!is_zero(D)) {
        double x = (c1 * b2 - c2 * b1) / D;
        double y = (a1 * c2 - a2 * c1) / D;
        cout << fixed << setprecision(10);
        cout << "Пересекаются в точке: x = " << x << ", y = " << y << "\n";
        return 0;
    } else {
        auto proportional = [&](double u1, double u2, double v1, double v2){
            return is_zero(u1 * v2 - u2 * v1);
        };

        bool ab_prop = proportional(a1, a2, b1, b2);
        bool ac_prop = proportional(a1, a2, c1, c2);
        bool bc_prop = proportional(b1, b2, c1, c2);

        if (ab_prop && ac_prop && bc_prop) {
            cout << "прямые совпадают\n";
        } else {
            cout << "не пересекаются\n";
        }
    }

    return 0;
}
