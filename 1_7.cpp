#include <iostream>
#include <cmath>
using namespace std;

string threat(int k, int l, int m, int n) {
    if (k < 1 || k > 8 || l < 1 || l > 8 || m < 1 || m > 8 || n < 1 || n > 8)
        return "Неверные координаты.";

    if (k == m || l == n) return "Ладья угрожает ферзю";
    if (m == k || n == l || abs(m - k) == abs(n - l)) return "Ферзь угрожает ладье";

    return "Никто никому не угрожает";
}

int main() {
    int k, l, m, n;
    cin >> k >> l >> m >> n;
    cout << threat(k, l, m, n);
}
