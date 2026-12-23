#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    int c = max(a, b);

    while (true)
    {
        if (c % a == 0 && c % b == 0)
        {
            cout << c;
            break;
        }

        c += max(a, b);
    }

    return 0;
}