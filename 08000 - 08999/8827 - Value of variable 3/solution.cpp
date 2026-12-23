#include <bits/stdc++.h>
using namespace std;

int main()
{
    long double x;
    cin >> x;
    double a = (pow(x, 2) + (3 * x) - 4) / ((2 * x) - 3), b = (x + 2) / ((pow(x, 2) - (5 * x) + 7));
    cout << fixed << setprecision(3) << a - b << endl;

    return 0;
}
