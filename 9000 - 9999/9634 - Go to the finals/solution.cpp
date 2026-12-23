#include <iostream>
using namespace std;

int main()
{
    double a;
    int n, i;
    char mark;
    cin >> n;
    long long x[n];
    for (i = 0; i < n; i++)
    {
        cin >> a >> mark;
        if (a >= 3.5 && (mark == 'A' || mark == 'B'))
        {
            x[i] = 1;
        }
        else
        {
            x[i] = 0;
        }
    }

    for (i = 0; i < n; i++)
    {
        cout << x[i] << endl;
    }

    return 0;
}
