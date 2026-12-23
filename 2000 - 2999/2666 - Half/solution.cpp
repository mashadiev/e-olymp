#include <bits/stdc++.h>
using namespace std;

void print_array(int n)
{
    vector<vector<int>> arr(n, vector<int>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i + j + 1 == n)
            {
                arr[i][j] = 0;
            }
            else if (i + j < n - 1)
            {
                arr[i][j] = 2;
            }
            else
            {
                arr[i][j] = 1;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j];
        }

        cout << endl;
    }
}

int main()
{
    int n;
    cin >> n;

    print_array(n);

    return 0;
}