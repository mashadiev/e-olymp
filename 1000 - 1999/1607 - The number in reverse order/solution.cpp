#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    if (number == 0)
    {
        cout << "0";
    }
    else
    {
        while (number != 0)
        {
            int digit = number % 10;
            number = number / 10;

            cout << digit;
        }
    }

    return 0;
}