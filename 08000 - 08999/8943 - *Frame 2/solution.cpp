#include <iostream>
using namespace std;

int main()
{
    int m;
    cin >> m;

    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            if (i == 1 || i == m)
            {
                cout << "*";
            }
            else if (j > 1 && j < 3)
            {
                cout << " ";
            }
            else
            {
                cout << "*";
            }
        }
        cout << endl;
    }

    return 0;
}
