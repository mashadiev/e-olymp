#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    cout.setf(std::ios::fixed);
    cout.precision(3);
    ld x, y;
    cin >> x >> y;
    ld ans = 2 * x * y / sqrt(x * x + y * y) - (x + y - 1) * (x + y - 1) / (x * y);
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
