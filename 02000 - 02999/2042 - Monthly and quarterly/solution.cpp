#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    if (1 <= number && number <= 3)
    {
        cout << "First";
    }
    else if (4 <= number && number <= 6)
    {
        cout << "Second";
    }
    else if (7 <= number && number <= 9)
    {
        cout << "Third";
    }
    else
    {
        cout << "Fourth";
    }

    return 0;
}