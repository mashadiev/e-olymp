#include <iostream>
using namespace std;

int main()
{
    long long int n;
    cin >> n;

    if (n > 0)
    {
        cout << n;
    }
    else
    {
        cout << (0 - n);
    }

    return 0;
}
