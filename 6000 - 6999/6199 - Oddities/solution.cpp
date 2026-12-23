#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, i;
    cin >> a;
    int massiv[a];
    for (i = 0; i < a; i++)
    {
        cin >> massiv[i];
    }

    for (i = 0; i < a; i++)
    {
        if (massiv[i] % 2 == 0)
        {
            cout << massiv[i] << " is even";
        }
        else
        {
            cout << massiv[i] << " is odd";
        }
        cout << endl;
    }

    return 0;
}
