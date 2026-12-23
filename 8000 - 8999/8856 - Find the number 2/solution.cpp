#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, a, b, ans;
    cin >> n;
    a = n % 100;
    b = n / 100;
    ans = a * 10 + b;
    cout << ans;

    return 0;
}
