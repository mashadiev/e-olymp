#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;
    int arr[4];
    for (int i = 3; i >= 0; i--)
    {
        arr[i] = a % 10;
        a = a / 10;
    }

    bool bl = false;
    for (int i = 0; i < 4; i++)
    {
        int e = arr[i];
        int n = 0;
        for (int j = 0; j < 4; j++)
        {
            if (arr[j] == e)
            {
                n++;
            }
            if (n == 3)
            {
                bl = true;
            }
            if (n == 4)
            {
                bl = false;
            }
        }
    }

    if (bl && arr[0] != 0)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}
