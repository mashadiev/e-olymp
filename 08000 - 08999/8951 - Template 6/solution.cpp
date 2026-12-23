#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    int n;
    cin >> n;
    vector<vector<char>> v(n, vector<char>(n, ' '));
    int m = n / 2;
    for (int i = 0; i < n; i++)
    {
        int l, r, d;
        if (i <= m)
        {
            d = i;
        }
        else
        {
            d = n - i - 1;
        }
        l = m - d, r = m + d;
        v[i][l] = '*';
        v[i][r] = '*';
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << v[i][j];
        }
        cout << "\n";
    }
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
