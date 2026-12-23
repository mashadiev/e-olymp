#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a + b + c == 2020)
    {
        cout << a << "+" << b << "+" << c;
    }
    else if (a + b - c == 2020)
    {
        cout << a << "+" << b << "-" << c;
    }
    else if (a - b + c == 2020)
    {
        cout << a << "-" << b << "+" << c;
    }
    else if (a - b - c == 2020)
    {
        cout << a << "-" << b << "-" << c;
    }
    else
    {
        cout << "CORONA";
    }

    return 0;
}
