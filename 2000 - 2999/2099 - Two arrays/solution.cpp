#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n;

    vector<int> v(n), ans;
    set<int> numbers;

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    cin >> m;

    for (int i = 0; i < m; i++)
    {
        int number;
        cin >> number;

        numbers.insert(number);
    }

    for (int i = 0; i < n; i++)
    {
        if (numbers.count(v[i]) == 0)
        {
            ans.push_back(v[i]);
        }
    }

    cout << ans.size() << endl;

    for (auto k : ans)
    {
        cout << k << " ";
    }

    cout << endl;

    return 0;
}