#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    ll n;
    cin >> n;

    for (ll i = 1; i <= n; i++)
    {
        ll cur = pow(i, 3);
        if (cur < n)
        {
            cout << cur << " ";
        }
        else
        {
            break;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
