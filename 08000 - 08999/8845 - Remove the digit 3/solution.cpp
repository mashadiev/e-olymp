#include <iostream>
using namespace std;

int main()
{
    int a, b, c, d, n;
    cin >> n;
    n > 99;
    a = n / 1000;
    b = n / 100 % 10;
    c = n % 100 / 10;
    d = n % 10;
    cout << a << c << d;

    return 0;
}
