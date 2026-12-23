#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, i, b = 1000000000, c = -1000000000, x = 0;
    cin >> n;
    int a[n];
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (i = 0; i < n; i++)
    {
        if (a[i] < b)
        {
            b = a[i];
        }
        if (c < a[i])
        {
            c = a[i];
        }
    }

    for (i = 0; i < n; i++)
    {
        if (a[i] > b and a[i] < c)
        {
            x = x + a[i];
        }
    }

    cout << x;

    return 0;
}
