#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, s, i;
    cin >> n;
    s = 1;
    for (i = 1; i <= n; i++)
    {
        s = s * 2;
        if (s > n)
        {
            cout << s;
            break;
        }
    }

    return 0;
}
