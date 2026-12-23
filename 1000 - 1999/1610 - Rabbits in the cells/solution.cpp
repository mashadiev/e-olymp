#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int result;

    if (m % n == 0)
    {
        result = m / n;
    }
    else
    {
        result = m / n + 1;
    }

    cout << result;

    return 0;
}