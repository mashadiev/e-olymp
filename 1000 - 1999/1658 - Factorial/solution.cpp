#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long number, result = 1;
    cin >> number;

    for (int i = 1; i <= number; i++)
    {
        result = result * i;
    }

    cout << result;

    return 0;
}