#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    if (a <= 0 && b >= 0)
    {
        cout << 0;
    }
    else if (a > 0)
    {
        cout << 1;
    }
    else
    {
        int say = b - a + 1;
        if (say % 2 == 0)
        {
            cout << 1;
        }
        else
        {
            cout << -1;
        }
    }

    return 0;
}
