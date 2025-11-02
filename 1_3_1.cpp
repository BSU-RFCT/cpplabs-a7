#include <iostream>
using namespace std;

int main()
{
    bool a, b, c, x;
    cout << "Введите значения a, b, c: ";
    cin >> a >> b >> c;

    x = (a && !b && !c) || (!a && b && !c) || (!a && !b && c);

    cout << "Знание x = " << x << endl;
}