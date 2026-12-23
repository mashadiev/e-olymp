#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    number = abs(number);

    string number_str = to_string(number);

    int second_digit = number_str[1] - '0';

    cout << second_digit;

    return 0;
}