#include <bits/stdc++.h>
using namespace std;

const int sz = 1e6 + 5;
int a[sz];
int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    int minn = a[1], cnt = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] < minn)
        {
            minn = a[i];
        }
    }

    for (int i = 1; i <= n; i++)
    {
        if (a[i] == minn)
        {
            cnt++;
        }
    }

    for (int i = 1; i <= cnt; i++)
    {
        cout << minn << " ";
    }

    for (int i = 1; i <= n; i++)
    {
        if (a[i] != minn)
        {
            cout << a[i] << " ";
        }
    }

    return 0;
}
