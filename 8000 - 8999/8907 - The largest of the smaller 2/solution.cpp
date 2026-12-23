#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

double log3(double x)
{
    static double ln3 = log(3.);
    return log(x) / ln3;
}

void solve()
{
    ll n;
    cin >> n;
    n--;
    ll ans = trunc(pow(1.0 * n, 1.0 / 3));
    ll r = pow(ans, 3);
    cout << r << endl;
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
