#include <iostream>
using namespace std;

int main()
{
    long int a, b;
    cin >> a;
    cin >> b;

    cout << b - (((1 + (b - a)) * (b - a)) / 2);

    return 0;
}
