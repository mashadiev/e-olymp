#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<vector<int>> dp(60, vector<int>(n + 1, -1));
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        dp[a[i]][i] = i + 1;
        ans = max(ans, a[i]);
    }

    for (int v = 1; v < 59; v++)
    {
        for (int i = 0; i < n; i++)
        {
            int mid = dp[v][i];
            if (mid != -1 && mid < n && dp[v][mid] != -1)
            {
                dp[v + 1][i] = dp[v][mid];
                ans = max(ans, v + 1);
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
