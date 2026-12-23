#include <iostream>
using namespace std;

int main()
{
    long long n, i;
    cin >> n;

    for (i = n - 1; i >= n - 5; i--)
    {
        if (i % 5 == 0)
        {
            cout << i;
            break;
        }
    }

    return 0;
}
