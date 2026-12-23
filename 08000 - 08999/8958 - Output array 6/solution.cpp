#include <iostream>
using namespace std;

int main()
{
    long long s, i, a;
    cin >> s;
    int eded[s];
    for (i = 0; i < s; i++)
    {
        cin >> eded[i];
    }

    if (s == 1)
    {
        cout << "NO";
    }
    else
    {
        cout << s / 2 << endl;
    }

    for (i = 0; i < s; i++)
    {
        if (i % 2 == 1)
        {
            cout << eded[i] << " ";
        }
    }

    return 0;
}
