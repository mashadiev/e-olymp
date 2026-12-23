#include <iostream>
using namespace std;

int main()
{
    int a, k = 0;
    cin >> a;

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= a; j++)
        {
            if ((i != 1 && i != 3) && (j == 1 || j == a))
            {
                cout << "*";
            }
            else if (i == 1 || i == 3)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
