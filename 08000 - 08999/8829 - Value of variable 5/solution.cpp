#include <bits/stdc++.h>
using namespace std;

int main()
{
    double x;
    cin >> x;
    double x1 = 2 * x;
    double x2 = x * x;
    double x3 = x2 + 1;
    double x4 = sqrt(x3);
    double main = x1 / x4;
    double x5 = x * x * x;
    double main2 = x4 / x5;
    double answer = main - main2;
    cout << fixed << setprecision(3) << answer;

    return 0;
}
