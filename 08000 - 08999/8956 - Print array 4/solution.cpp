#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, i, b = 0;
    cin >> n;
    int a[n];
    for (i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] < 0)
        {
            b++;
        }
    }

    if (b == 0)
    {
        cout << "NO";
    }
    else
    {
        cout << b << endl;
        for (i = n; i > 0; i--)
        {
            if (a[i] < 0)
            {
                cout << a[i] << " ";
            }
        }
    }

    return 0;
}
