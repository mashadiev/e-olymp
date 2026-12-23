#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    string number_str = to_string(number);
    string reversed_str = number_str;

    reverse(reversed_str.begin(), reversed_str.end());

    if (number_str == reversed_str)
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }

    return 0;
}