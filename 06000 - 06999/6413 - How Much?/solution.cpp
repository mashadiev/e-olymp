#include <bits/stdc++.h>
using namespace std;

long long n, a, b, c, d;
int main()
{
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> a >> b;
        for (int j = 0; j < b; j++)
        {
            cin >> c >> d;
            a = a + c * d;
        }
        cout << a << endl;
    }

    return 0;
}
