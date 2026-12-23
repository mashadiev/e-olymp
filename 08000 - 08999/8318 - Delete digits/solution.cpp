#include <iostream>
using namespace std;

int main()
{
    string a;
    getline(cin, a);

    for (int i = 0; i < a.length(); i++)
    {
        if (a[i] != '3' && a[i] != '9')
        {
            cout << a[i];
        }
    }

    return 0;
}
