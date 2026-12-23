#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c, d, e;
    cin >> a >> b >> c >> d >> e;

    if ((a <= d && b <= e) || (a <= e && b <= d) ||
        (a <= d && c <= e) || (c <= d && a <= e) ||
        (c <= d && b <= e) || (b <= d && c <= e))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}