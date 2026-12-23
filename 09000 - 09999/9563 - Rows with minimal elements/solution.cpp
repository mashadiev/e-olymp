#include <bits/stdc++.h>
using namespace std;

void mx(int a, int b)
{
    vector<vector<int>> reqems(a, vector<int>(b));
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            cin >> reqems[i][j];
        }
    }

    int mini = reqems[0][0];
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if (reqems[i][j] < mini)
            {
                mini = reqems[i][j];
            }
        }
    }

    int fr = 0;
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if (reqems[i][j] == mini)
            {
                fr += 1;
                break;
            }
        }
        if (fr == 1)
        {
            cout << i + 1 << " ";
        }
        fr = 0;
    }
}

int main()
{
    int a, b;
    cin >> a >> b;
    mx(a, b);

    return 0;
}
