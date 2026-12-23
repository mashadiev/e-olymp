#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    if (n == 0)
    {
        cout << 0;
    }
    else if (n == 1)
    {
        cout << 1;
    }
    else
    {
        long long first = 0, second = 1;

        for (int i = 2; i <= n; i++)
        {
            long long temp = first + second;
            first = second;
            second = temp;
        }

        cout << second;
    }

    return 0;
}