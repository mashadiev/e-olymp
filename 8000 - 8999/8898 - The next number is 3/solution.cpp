#include <bits/stdc++.h>
using namespace std;

long long c, d, n, i, k;
int main()
{
    cin >> n;

    for (i = 1; i <= 1000000; i++)
    {
        if (i * i > n)
        {
            cout << i * i << endl;
            break;
        }
    }

    return 0;
}
