#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    string s;
    cin >> s;
    ll ans = 0;
    for (auto ch : s)
    {
        if (ch >= '0' && ch <= '9')
        {
            if ((ch - '0') % 2 == 0)
            {
                ans = ans * 10 + (ch - '0') + 1;
            }
            else
            {
                ans = ans * 10 + (ch - '0') - 1;
            }
        }
    }

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
