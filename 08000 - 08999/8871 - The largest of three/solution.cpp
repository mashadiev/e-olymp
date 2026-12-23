#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, b, c, n;
    cin >> a >> b >> c;
    n = max(a, max(b, c));
    cout << n;

    return 0;
}
