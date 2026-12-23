#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, i, b = 100000000, c = -1000000000, d;
    cin >> n;
    int a[n];
    for (i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (i = 1; i <= n; i++)
    {
        if (a[i] < b)
        {
            b = a[i];
        }
        if (a[i] > c)
        {
            c = a[i];
        }
    }

    for (i = 1; i <= n; i++)
    {
        d = a[i];
        cout << d - c + b << " ";
    }

    return 0;
}
