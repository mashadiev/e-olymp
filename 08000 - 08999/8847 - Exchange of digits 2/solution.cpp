#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int a, b, c, d, e;
    cin >> e;
    a = e / 100 % 10;
    b = e / 10 % 10;
    c = e % 10;
    d = e / 1000;
    if (d == 0)
    {
        cout << c << b << a;
    }
    else
    {
        cout << d << c << b << a;
    }

    return 0;
}
