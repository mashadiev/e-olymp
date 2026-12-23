#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c, min_value;

    cin >> a >> b >> c;

    min_value = a;

    if (b < min_value)
    {
        min_value = b;
    }

    if (c < min_value)
    {
        min_value = c;
    }

    cout << min_value << endl;

    return 0;
}