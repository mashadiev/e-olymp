#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a + b < c || a + c < b || b + c < a || a + b == c || a + c == b || b + c == a)
    {
        cout << "invalid";
    }
    else if ((a == b && a != c && b != c) || (a == c && a != b && c != b) || (b == c && b != a && c != a))
    {
        cout << "isosceles";
    }
    else if (a != b && a != c && b != c)
    {
        cout << "versatile";
    }
    else
    {
        cout << "equilateral";
    }

    return 0;
}
