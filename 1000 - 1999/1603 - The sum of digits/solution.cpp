#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    number = abs(number);

    int sum = 0;

    while (number > 0)
    {
        sum += number % 10;
        number = number / 10;
    }

    cout << sum;

    return 0;
}