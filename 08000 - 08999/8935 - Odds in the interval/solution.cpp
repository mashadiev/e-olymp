#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a, b, c;
    cin >> a >> b;
    c = 1;
    a < b;
    for (c > a; c <= b; c++)
    {
        if (c >= a && (c % 2) == 1)
        {
            cout << c << " ";
        }
    }

    return 0;
}
