#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, a, b, c = 0, d, e;
    cin >> n;
    e = n;
    if (n == 3)
    {
        cout << "***" << endl << " * " << endl << "***";
    }
    else
    {
        for (a = 0; a < n - 2; a++)
        {
            for (d = 0; d < n - e; d++)
            {
                cout << " ";
            }
            for (b = 0; b <= n; b++)
            {
                if (b > c)
                {
                    cout << "*";
                }
            }
            e = e - 1;
            cout << endl;
            c = c + 2;
        }
        d = n;
        e = 3;
        for (b = 0; b < n - 3; b++)
        {
            for (c = 0; c < d / 2 - 1; c++)
            {
                cout << " ";
            }
            for (a = 0; a < e; a++)
            {
                if (e <= n)
                {
                    cout << "*";
                }
            }
            e = e + 2;
            d = d - 2;
            cout << endl;
        }
    }

    return 0;
}
