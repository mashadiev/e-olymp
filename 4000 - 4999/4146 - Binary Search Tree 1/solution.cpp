#include <bits/stdc++.h>
using namespace std;

int main()
{
    map<int, int> numbers;
    string command;
    int number;

    while (cin >> command >> number)
    {
        if (command == "insert")
        {
            numbers.insert(make_pair(number, 1));
        }
        else if (command == "delete")
        {
            numbers.erase(number);
        }
        else
        {
            if (numbers.count(number) == 1)
            {
                cout << "true" << endl;
            }
            else
            {
                cout << "false" << endl;
            }
        }
    }

    return 0;
}