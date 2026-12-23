#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, n, m, b, c;
    cin >> a;
    n = a / 1000;
    m = a / 100 % 10;
    b = a % 100 / 10;
    c = a % 10;
    cout << c << b << m << n;

    return 0;
}
