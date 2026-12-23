#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;

    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= a; j++)
        {
            cout << "#";
        }
        cout << endl;
    }

    return 0;
}
