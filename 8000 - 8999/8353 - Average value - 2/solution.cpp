#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    vector<int> v;
    while (cin >> n)
    {
        v.push_back(n);
    }

    sort(v.begin(), v.end());
    set<int> st;
    for (int i = 0; i < v.size(); i++)
    {
        st.insert(v[i]);
        if (st.size() == 2)
        {
            break;
        }
    }

    for (int i = v.size() - 1; i >= 0; i--)
    {
        st.insert(v[i]);
        if (st.size() == 4)
        {
            break;
        }
    }

    int k = 0, sm = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (!st.count(v[i]))
        {
            k++, sm += v[i];
        }
    }

    int ans = (k == 0 ? 0 : round(1.0 * sm / k));
    cout << ans;

    return 0;
}
