#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    int n;
    cin >> n;
    int cur = 1;
    for (int i = 1; true; i++)
    {
        cur *= 2;
        if (cur < n)
        {
            cout << cur << " ";
        }
        else
        {
            break;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
