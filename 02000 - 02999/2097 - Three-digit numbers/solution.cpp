#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    for (int i = min(n, m); i <= max(n, m); i++)
    {
        int first_digit = i / 100;
        int second_digit = (i / 10) % 10;
        int third_digit = i % 10;

        if (first_digit != second_digit &&
            second_digit != third_digit &&
            first_digit != third_digit)
        {
            cout << i << endl;
        }
    }

    return 0;
}