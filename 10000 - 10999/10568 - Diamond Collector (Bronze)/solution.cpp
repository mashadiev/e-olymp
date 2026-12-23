#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    int a[1000];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a, a + n);
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        for (int j = i; j < n; j++)
        {
            if (a[j] - a[i] <= k)
            {
                cnt++;
            }
            else
            {
                break;
            }
        }
        ans = max(ans, cnt);
    }

    cout << ans << endl;

    return 0;
}
