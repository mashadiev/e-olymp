#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;
    vector<string> target(n);
    for (int i = 0; i < n; i++)
    {
        cin >> target[i];
    }

    vector<vector<string>> pieces(k, vector<string>(n));
    for (int p = 0; p < k; p++)
    {
        for (int i = 0; i < n; i++)
        {
            cin >> pieces[p][i];
        }
    }

    for (int a = 0; a < k; a++)
    {
        for (int b = a + 1; b < k; b++)
        {
            for (int dx1 = -n; dx1 <= n; dx1++)
            {
                for (int dy1 = -n; dy1 <= n; dy1++)
                {
                    for (int dx2 = -n; dx2 <= n; dx2++)
                    {
                        for (int dy2 = -n; dy2 <= n; dy2++)
                        {
                            vector<string> result(n, string(n, '.'));
                            bool valid = true;
                            for (int i = 0; i < n && valid; i++)
                            {
                                for (int j = 0; j < n; j++)
                                {
                                    if (pieces[a][i][j] == '#')
                                    {
                                        int x = i + dx1;
                                        int y = j + dy1;
                                        if (x < 0 || x >= n || y < 0 || y >= n)
                                        {
                                            valid = false;
                                            break;
                                        }
                                        result[x][y] = '#';
                                    }
                                }
                            }
                            if (!valid)
                            {
                                continue;
                            }
                            for (int i = 0; i < n && valid; i++)
                            {
                                for (int j = 0; j < n; j++)
                                {
                                    if (pieces[b][i][j] == '#')
                                    {
                                        int x = i + dx2;
                                        int y = j + dy2;
                                        if (x < 0 || x >= n || y < 0 || y >= n || result[x][y] == '#')
                                        {
                                            valid = false;
                                            break;
                                        }
                                        result[x][y] = '#';
                                    }
                                }
                            }
                            if (!valid)
                            {
                                continue;
                            }
                            if (result == target)
                            {
                                cout << a + 1 << " " << b + 1 << '\n';
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}
