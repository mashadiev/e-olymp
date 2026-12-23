#include <iostream>
#include <math.h>
#include <iomanip>
#include <algorithm>
#include <string>
using namespace std;

main()
{
    long long i, n;
    cin >> n;
    i = n;
    do
    {
        i++;
    }
    while (i % 10 != 0);
    cout << i;
}
