#include <iostream>
using namespace std;

int main()
{
    int n, k = 0;
    cin >> n;
    int a[n];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] % 2 == 0)
        {
            k++;
        }
    }

    if (k > 0)
    {
        cout << k << endl;
        for (int i = n; i > 0; i--)
        {
            if (a[i] % 2 == 0)
            {
                cout << a[i] << ' ';
            }
        }
    }
    else
    {
        cout << "NO";
    }

    return 0;
}
