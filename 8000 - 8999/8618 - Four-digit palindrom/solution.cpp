#include <iostream>
using namespace std;

int main()
{
    int a, a1, a2, a3, a4;
    cin >> a;
    a1 = a / 1000;
    a2 = a / 100 % 10;
    a3 = a % 100 / 10;
    a4 = a % 10;
    if (a1 == a4 && a2 == a3)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}
