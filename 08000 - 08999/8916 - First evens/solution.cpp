#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cin >> a;
    b = a * 2;
    for (int i = 2; i <= b; i += 2)
    {
        if (i % 2 == 0)
        {
            cout << i << "  ";
        }
    }

    return 0;
}
