#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void solve()
{
    int a;
    cin >> a;
    string s = to_string(a);
    for (auto ch : s)
    {
        if (ch >= '0' && ch <= '9')
        {
            if ((ch - '0') % 2 == 0)
            {
                cout << ch - '0' + 1;
            }
            else
            {
                cout << ch;
            }
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
    solve();

    return 0;
}
