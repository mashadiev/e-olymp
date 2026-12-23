#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, i, b = 100000000;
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
    }

    for (i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            cout << b << " ";
        }
        else if (a[i] == b)
        {
            cout << a[1] << " ";
            b = 1000000000000;
        }
        else
        {
            cout << a[i] << " ";
        }
    }

    return 0;
}
