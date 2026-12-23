#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long base, result = 0;
    string number;

    cin >> base >> number;

    long long power = 1;

    for (int i = number.size() - 1; i >= 0; i--)
    {
        result += (number[i] - '0') * power;
        power *= base;
    }

    cout << result;
}

int main()
{
    solve();

    return 0;
}