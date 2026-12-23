#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

ll kolnum(ll a, ll b, int otbor = -1)
{
    if (a > b)
    {
        return 0;
    }

    ll res;
    if (otbor == -1)
    {
        res = b - a + 1;
    }
    else if (otbor == 0)
    {
        a = (a % 2 == 0 ? a : a + 1);
        b = (b % 2 == 1 ? b : b - 1);
        res = (b - a) / 2 + 1;
    }
    else if (otbor == 1)
    {
        a = (a % 2 == 0 ? a : a - 1);
        b = (b % 2 == 1 ? b : b - 1);
        res = (b - a) / 2 + 1;
    }

    return res;
}

ll minNNum(ll n)
{
    ll res = pow(10, n - 1);
    return res;
}

ll maxNNum(ll n)
{
    ll res = pow(10, n) - 1;
    return res;
}

void solve()
{
    ll n;
    cin >> n;

    cout << kolnum(minNNum(n), maxNNum(n), 0) << endl;
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
