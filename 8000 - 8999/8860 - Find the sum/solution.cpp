#include <iostream>
using namespace std;

int main()
{
    int n, a, b, c, cavab;
    cin >> n;
    a = n / 100;
    b = n / 10 % 10;
    c = n % 10;
    cavab = 222 * (a + b + c);
    cout << cavab;

    return 0;
}
