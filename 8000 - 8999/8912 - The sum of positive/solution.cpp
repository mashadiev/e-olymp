#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    int n, ans = 0;
    while (cin >> n)
    {
        if (n == 0)
        {
            break;
        }
        if (n > 0)
        {
            ans += n;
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
