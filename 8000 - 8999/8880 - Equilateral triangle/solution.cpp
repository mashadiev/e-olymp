#include <iostream>
using namespace std;

int main()
{
    long long a, b, c, n;
    cin >> a >> b >> c;
    n = a * a;
    if (a == b && b == c)
    {
        cout << n;
    }
    else
    {
        cout << "No";
    }

    return 0;
}
