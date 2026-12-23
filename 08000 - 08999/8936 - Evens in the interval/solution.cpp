#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a, b, i;
    cin >> a >> b;

    for (i = b; i >= a; i--)
    {
        if (i % 2 != 1)
        {
            cout << i << " ";
        }
    }

    return 0;
}
