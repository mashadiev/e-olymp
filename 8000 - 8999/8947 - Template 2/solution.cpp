#include <iostream>
using namespace std;

int main()
{
    long long a, b, d, e, j;
    cin >> a;
    j = a - 1;
    for (b = 1; b <= a; b++)
    {
        if (b % 2 == 1)
        {
            for (d = 1; d <= a; d++)
            {
                cout << "*";
            }
        }
        else
        {
            if (b / 2 % 2 == 1)
            {
                for (e = 1; e <= j; e++)
                {
                    cout << " ";
                }
                cout << "*";
            }
            else
            {
                cout << "*";
                for (e = 1; e <= j; e++)
                {
                    cout << " ";
                }
            }
        }
        cout << endl;
    }

    return 0;
}
