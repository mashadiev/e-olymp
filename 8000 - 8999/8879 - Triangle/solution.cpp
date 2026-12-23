#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c, sum;
    cin >> a >> b >> c;

    if (a < b + c and b < a + c and c < a + b)
    {
        sum = a + b + c;
        cout << sum;
    }
    else
    {
        cout << "No";
    }

    return 0;
}
