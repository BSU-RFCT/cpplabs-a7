#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введите четырёхзначное число: ";
    cin >> n;

    if (n < 1000 || n > 9999) {
        cout << "Ошибка: число должно быть четырёхзначным." << endl;
        return 1;
    }

    int d1 = n / 1000;
    int d2 = (n / 100) % 10;
    int d3 = (n / 10) % 10;
    int d4 = n % 10;

    if (d1 != d2 && d1 != d3 && d1 != d4 &&
        d2 != d3 && d2 != d4 &&
        d3 != d4)
        cout << "Все цифры различны." << endl;
    else
        cout << "Есть повторяющиеся цифры." << endl;

    return 0;
}
