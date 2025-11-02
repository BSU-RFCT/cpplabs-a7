#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x;
    cout << "Введите положительное вещественное число: ";
    cin >> x;

    if (x <= 0) {
        cout << "Ошибка: число должно быть положительным." << endl;
        return 1;
    }

    double frac = x - floor(x);

    int d1 = int(frac * 10) % 10;
    int d2 = int(frac * 100) % 10;
    int d3 = int(frac * 1000) % 10;
    int d4 = int(frac * 10000) % 10;

    int sum1 = d1 + d2;
    int sum2 = d3 + d4;

    cout << "Первая пара: " << d1 << " + " << d2 << " = " << sum1 << endl;
    cout << "Вторая пара: " << d3 << " + " << d4 << " = " << sum2 << endl;

    if (sum1 == sum2)
        cout << "Суммы равны." << endl;
    else
        cout << "Суммы не равны." << endl;

    return 0;
}
