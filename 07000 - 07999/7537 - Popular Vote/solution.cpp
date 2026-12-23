#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }

    int mx = a[0], idx = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > mx)
        {
            mx = a[i];
            idx = i;
        }
    }

    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == mx)
        {
            cnt++;
        }
    }

    if (cnt > 1)
    {
        cout << "no winner\n";
    }
    else if (mx > sum / 2)
    {
        cout << "majority winner " << idx + 1 << "\n";
    }
    else
    {
        cout << "minority winner " << idx + 1 << "\n";
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
