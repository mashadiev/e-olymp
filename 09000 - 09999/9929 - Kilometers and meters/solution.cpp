#include <iostream>
using namespace std;

int main()
{
    long long a;
    cin >> a;

    if (a < 1000)
    {
        cout << "0" << "  " << a;
    }
    else
    {
        cout << a / 1000 << "  " << a % 1000;
    }

    return 0;
}
