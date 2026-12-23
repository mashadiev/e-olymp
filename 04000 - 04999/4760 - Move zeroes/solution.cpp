#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> numbers(n);
    vector<int> result;

    for (int i = 0; i < n; i++)
    {
        cin >> numbers[i];
    }

    for (int i = 0; i < n; i++)
    {
        if (numbers[i] != 0)
        {
            result.push_back(numbers[i]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        if (numbers[i] == 0)
        {
            result.push_back(numbers[i]);
        }
    }

    for (int number : result)
    {
        cout << number << " ";
    }

    return 0;
}