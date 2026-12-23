#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    long long a, b;
    cin >> a >> b;

    while (a <= b)
    {
        if (a / 1000 % 2 != 0 and a / 100 % 10 % 2 != 0 and a / 10 % 10 % 2 != 0 and a % 10 % 2 != 0)
        {
            cout << a << " ";
        }
        a++;
    }

    return 0;
}
