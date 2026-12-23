#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    ll n, cur = 1;
    cin >> n;
    int k = 0;
    while (k != n)
    {
        if (cur % 2 != 0 && cur % 3 != 0 && cur % 5 != 0)
        {
            k++, cout << cur << " ";
        }
        cur++;
    }
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
