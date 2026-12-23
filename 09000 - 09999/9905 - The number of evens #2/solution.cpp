#include <iostream>
using namespace std;

int main()
{
    long long a;
    cin >> a;

    if (a % 2 == 0)
    {
        cout << (a - 2) / 2;
    }
    else
    {
        cout << (a - 1) / 2;
    }

    return 0;
}
