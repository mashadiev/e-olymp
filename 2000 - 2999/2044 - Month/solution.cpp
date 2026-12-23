#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    if (1 <= number && number <= 12)
    {
        string months[] = {
            "January", "February", "March", "April",
            "May", "June", "July", "August",
            "September", "October", "November", "December"
        };

        cout << months[number - 1];
    }

    return 0;
}