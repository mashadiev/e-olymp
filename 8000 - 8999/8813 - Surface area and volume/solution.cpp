#include <iostream>
using namespace std;

int main()
{
    long long a, b, x;
    cin >> a >> b >> x;

    cout << 2 * (a * b + b * x + a * x) << " " << a * b * x;

    return 0;
}
