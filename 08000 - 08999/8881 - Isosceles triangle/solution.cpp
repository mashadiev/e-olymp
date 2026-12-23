#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a + b > c && b + c > a && c + a > b)
    {
        if (a == b || b == c || c == a)
        {
            cout << a + b + c;
        }
        else
        {
            cout << "No";
        }
    }
    else
    {
        cout << "No" << endl;
    }

    return 0;
}
