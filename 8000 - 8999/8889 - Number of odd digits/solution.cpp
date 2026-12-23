#include <iostream>
using namespace std;

int main()
{
    int a, b, c, d, e, n, sum = 0;
    cin >> n;
    a = n / 10000;
    b = n / 1000 % 10;
    c = n / 100 % 10;
    d = n / 10 % 10;
    e = n % 10;
    if (a % 2 != 0)
    {
        sum += 1;
    }

    if (b % 2 != 0)
    {
        sum += 1;
    }

    if (c % 2 != 0)
    {
        sum += 1;
    }

    if (d % 2 != 0)
    {
        sum += 1;
    }

    if (e % 2 != 0)
    {
        sum += 1;
    }

    cout << sum;

    return 0;
}
