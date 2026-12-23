#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a > b and b > c)
    {
        cout << c;
    }
    else if (b > a and a > c)
    {
        cout << c;
    }
    else if (a > c and c > b)
    {
        cout << b;
    }
    else if (c > a and a > b)
    {
        cout << b;
    }
    else if (c > b and b > a)
    {
        cout << a;
    }
    else if (b > c and c > a)
    {
        cout << a;
    }

    return 0;
}
