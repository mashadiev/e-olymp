#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a > b && a > c && b > c)
    {
        cout << c << " " << b << " " << a << endl;
    }

    if (a > b && a > c && b < c)
    {
        cout << b << " " << c << " " << a << endl;
    }

    if (a < b && a > c && b > c)
    {
        cout << c << " " << a << " " << b << endl;
    }

    if (a < b && a < c && b > c)
    {
        cout << a << " " << c << " " << b << endl;
    }

    if (a > b && a < c && b < c)
    {
        cout << b << " " << a << " " << c << endl;
    }

    if (a < b && a < c && b < c)
    {
        cout << a << " " << b << " " << c << endl;
    }

    return 0;
}
