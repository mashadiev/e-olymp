#include <bits/stdc++.h>
using namespace std;

int main()
{
    long a, b;
    cin >> a >> b;
    long i = b * 2;
    if (i == a)
    {
        cout << 0;
        return 0;
    }

    if (i > a)
    {
        cout << 0;
        return 0;
    }
    else
    {
        cout << a - i;
    }

    return 0;
}
