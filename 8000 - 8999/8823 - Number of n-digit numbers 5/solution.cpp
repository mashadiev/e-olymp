#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long long a, n;
    cin >> n;
    a = 9 * (pow(10, n - 1)) - 8 * (pow(9, n - 1));
    cout << a;

    return 0;
}
