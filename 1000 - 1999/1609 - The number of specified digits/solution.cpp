#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number, digit;
    cin >> number >> digit;

    number = abs(number);
    digit = abs(digit);

    int count = 0;

    while (number > 0)
    {
        int current_digit = number % 10;

        if (current_digit == digit)
        {
            count++;
        }

        number = number / 10;
    }

    cout << count;

    return 0;
}