#include <iostream>
using namespace std;

int main()
{
    long long n, a, b, c;
    cin >> n;
    a = n / 100;
    b = n / 10 % 10;
    c = n % 10;
    cout << a << c;

    return 0;
}
