#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    vector<vector<int>> dp(n, vector<int>(n, 0));
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        dp[i][i] = a[i];
        ans = max(ans, a[i]);
    }

    for (int len = 2; len <= n; len++)
    {
        for (int l = 0; l + len <= n; l++)
        {
            int r = l + len - 1;
            for (int m = l; m < r; m++)
            {
                if (dp[l][m] != 0 && dp[l][m] == dp[m + 1][r])
                {
                    dp[l][r] = dp[l][m] + 1;
                    ans = max(ans, dp[l][r]);
                    break;
                }
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
