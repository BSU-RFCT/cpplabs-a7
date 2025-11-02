#include <iostream>
#include <bitset>
using namespace std;

int main() {
    int a, b, c;
    cout << "Введите a, b, c: ";
    cin >> a >> b >> c;

    int result = ~a & ~(b | c);

    cout << "Результат (десятичное): " << result << endl;
    cout << "Результат (двоичное): " << bitset<8>(result) << endl;

    return 0;
}
