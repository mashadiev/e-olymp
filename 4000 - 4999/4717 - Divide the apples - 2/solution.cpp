#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    int result = b / a;
    b = b - a * result;

    cout << b;

    return 0;
}