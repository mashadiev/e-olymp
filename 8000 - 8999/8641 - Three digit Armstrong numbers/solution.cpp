#include <iostream>
using namespace std;

int main()
{
    int l, r, a, b, c, i;
    cin >> l >> r;

    for (i = l; i <= r; i++)
    {
        a = i / 100;
        b = i / 10 % 10;
        c = i % 10;
        if (i == a * a * a + b * b * b + c * c * c)
        {
            cout << i << ' ';
        }
    }

    return 0;
}
