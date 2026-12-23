#include <iostream>
using namespace std;

int main()
{
    int a, b, c, n;
    cin >> n;
    a = n / 100;
    b = n % 100 / 10;
    c = n % 10;
    cout << a << c << b;

    return 0;
}
