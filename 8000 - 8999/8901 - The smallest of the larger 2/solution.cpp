#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long long n, m = 10, sum = 1;
    cin >> n;
    int a = 0;
    while (n / 10 != 0)
    {
        n = n / 10;
        a++;
    }

    for (int i = 0; i <= a; i++)
    {
        sum = sum * 10;
    }

    cout << sum;

    return 0;
}
