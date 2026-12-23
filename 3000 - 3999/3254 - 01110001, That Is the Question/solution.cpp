#include <bits/stdc++.h>
using namespace std;

int convert(long long number)
{
    int decimal = 0;
    int i = 0;
    int remainder;

    while (number != 0)
    {
        remainder = number % 10;
        number = number / 10;

        decimal += remainder * pow(2, i);
        i++;
    }

    return decimal;
}

int main()
{
    long long number;
    cin >> number;

    cout << convert(number);

    return 0;
}