#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, mini = 1000000, i, p = 0;
    cin >> n;
    long long a[n];
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        mini = min(mini, a[i]);
    }

    mini = abs(mini / 2);
    for (i = 0; i < n; i++)
    {
        cout << a[i] + mini << " ";
    }

    return 0;
}
