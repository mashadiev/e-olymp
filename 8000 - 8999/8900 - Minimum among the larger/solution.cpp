#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cin >> n;

    for (i = n + 1; i <= n + 7; i++)
    {
        if (i % 7 == 0)
        {
            cout << i;
        }
    }

    return 0;
}
