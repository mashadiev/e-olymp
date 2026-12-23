#include <iostream>
using namespace std;

int main()
{
    long long a, b;
    cin >> a >> b;

    if ((a + b) % 2 != 1)
    {
        cout << (a + b) / 2 << " " << (a - b) / 2;
    }
    else
    {
        cout << "X";
    }

    return 0;
}
