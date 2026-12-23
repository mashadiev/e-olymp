#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    long long int m, n, x;
    cin >> n;
    x = log10(n);
    if (n == pow(10, x))
    {
        cout << x;
    }
    else
    {
        cout << "No";
    }

    return 0;
}
