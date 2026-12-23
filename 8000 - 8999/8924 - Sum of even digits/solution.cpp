#include <iostream>
using namespace std;

int main()
{
    long a, b = 0, c = 0;
    cin >> a >> b;

    while (a > 0)
    {
        if ((a % 10) % 2 == 0)
        {
            b += a % 10;
            c = c + 1;
        }
        a = a / 10;
    }

    if (c > 0)
    {
        cout << b;
    }
    else
    {
        cout << -1;
    }

    return 0;
}
