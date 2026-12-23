#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int a, b;
    cin >> a >> b;

    if (a > b)
    {
        cout << b << " " << a;
    }

    if (b > a)
    {
        cout << a << " " << b;
    }

    return 0;
}
