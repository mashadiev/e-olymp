#include <bits/stdc++.h>
using namespace std;

void print_set_bits(int n)
{
    int i = 0;

    while (n)
    {
        if (n & 1)
        {
            cout << i << " ";
        }

        n = n >> 1;
        i++;
    }

    cout << "\n";
}

void solve()
{
    int n;
    cin >> n;

    print_set_bits(n);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}