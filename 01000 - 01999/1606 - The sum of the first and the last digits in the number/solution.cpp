#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    number = abs(number);

    int last_digit = number % 10;
    int first_digit = to_string(number)[0] - '0';

    int sum = first_digit + last_digit;

    cout << sum;

    return 0;
}