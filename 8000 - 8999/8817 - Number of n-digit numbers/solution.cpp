#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

int sumMun(int n)
{
    string s = to_string(n);
    int res = 0;
    for (auto ch : s)
    {
        if (ch >= '0' && ch <= '9')
        {
            res += (ch - '0');
        }
    }

    return res;
}

void solve()
{
    int n;
    cin >> n;
    ll ans = 1;
    for (int i = 1; i <= n; i++)
    {
        int k = 0;
        if (i == 1)
        {
            k = 9;
        }
        else
        {
            k = 10;
        }
        ans *= k;
    }

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
