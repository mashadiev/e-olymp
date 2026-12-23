#include <bits/stdc++.h>
using namespace std;

int main()
{
    int number;
    cin >> number;

    bool is_prime = true;

    if (number <= 1)
    {
        is_prime = false;
    }
    else
    {
        for (int i = 2; i <= sqrt(number); i++)
        {
            if (number % i == 0)
            {
                is_prime = false;
                break;
            }
        }
    }

    if (is_prime)
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }

    return 0;
}