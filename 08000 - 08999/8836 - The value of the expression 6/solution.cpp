#include <bits/stdc++.h>
using namespace std;

int main()
{
    float y, x, z;
    cin >> x >> y;
    z = (((x - y) * (x - y)) / (sqrt((x * x) + (y * y) - 1))) + (sqrt((x * x) + (y * y) - 1) / (2 * x * y));
    cout.precision(3);
    cout << fixed << z;

    return 0;
}
