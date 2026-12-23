#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> array(n);

    for (int i = 0; i < n; i++)
    {
        array[i].resize(i + 1);

        for (int j = 0; j <= i; j++)
        {
            cin >> array[i][j];
        }
    }

    for (int i = 1; i < n; i++)
    {
        array[i][0] += array[i - 1][0];
        array[i][i] += array[i - 1][i - 1];

        for (int j = 1; j < i; j++)
        {
            array[i][j] += max(array[i - 1][j], array[i - 1][j - 1]);
        }
    }

    cout << *max_element(array[n - 1].begin(), array[n - 1].end());

    return 0;
}