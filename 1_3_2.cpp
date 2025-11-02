#include <iostream>
using namespace std;

int main()
{
    bool a, b, c ,d, t, s;
    cout << "Введите значения a, b, c, d: ";
    cin >> a >> b >> c >> d;

    t = (a || b) && !(c || d);
    s = a || !(c && d) || (b && !(c && d));

    cout << "t = " << t << endl;
    cout << "s = " << s << endl;
    cout << (t == s ? "true" : "false");
}