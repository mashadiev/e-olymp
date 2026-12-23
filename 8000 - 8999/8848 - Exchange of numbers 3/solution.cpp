#include <iostream>
using namespace std;

int main()
{
    int n, a, b, c, d;
    cin >> n;
    a = n % 1000 / 100;
    b = n % 100 / 10;
    c = n % 10;
    d = n / 1000;
    cout << d * 1000 + b * 100 + a * 10 + c;

    return 0;
}
