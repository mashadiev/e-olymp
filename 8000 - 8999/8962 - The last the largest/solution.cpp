#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    long long reqem, i, max = 0, enboyuk = 0;
    cin >> reqem;
    long long a[reqem];
    for (i = 0; i < reqem; i++)
    {
        cin >> a[i];
    }

    for (i = 0; i < reqem; i++)
    {
        if (a[i] >= max)
        {
            max = a[i];
            enboyuk = i;
        }
    }

    swap(a[reqem - 1], a[enboyuk]);
    for (i = 0; i < reqem; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
