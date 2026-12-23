#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cin >> n;

    for (i = 1; i < n; i = i * 2);
    cout << i / 2;

    return 0;
}
