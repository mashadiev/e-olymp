#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    if (n > 99 and n < 1000)
    {
        cout << "Ok";
    }
    else if (n < -99 and n > -1000)
    {
        cout << "Ok";
    }
    else
    {
        cout << "No";
    }

    return 0;
}
