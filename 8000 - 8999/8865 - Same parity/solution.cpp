#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s, s2;
    cin >> s >> s2;
    int a = s[s.size() - 1];
    int b = s2[s2.size() - 1];
    if ((a % 2 == 0 and b % 2 == 0) or (a % 2 == 1 and b % 2 == 1))
    {
        cout << 1;
    }
    else
    {
        cout << 0;
    }

    return 0;
}
