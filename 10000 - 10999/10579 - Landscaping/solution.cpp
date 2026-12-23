#include <bits/stdc++.h>
using namespace std;
using ll = long long;

priority_queue<ll> q1, q2;
ll ans = 0;
ll X, Y, Z;
void surplus(ll pos)
{
    ll cost = Y;
    if (!q2.empty())
    {
        ll t = pos * Z - q2.top();
        if (t < cost)
        {
            cost = t;
            q2.pop();
        }
    }

    ans += cost;
    q1.push(pos * Z + cost);
}

void deficit(ll pos)
{
    ll cost = X;
    if (!q1.empty())
    {
        ll t = pos * Z - q1.top();
        if (t < cost)
        {
            cost = t;
            q1.pop();
        }
    }

    ans += cost;
    q2.push(pos * Z + cost);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n >> X >> Y >> Z;

    for (int i = 1; i <= n; i++)
    {
        int a, b;
        cin >> a >> b;
        int d = abs(a - b);
        for (int j = 0; j < d; j++)
        {
            if (a > b)
            {
                surplus(i);
            }
            else if (a < b)
            {
                deficit(i);
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
