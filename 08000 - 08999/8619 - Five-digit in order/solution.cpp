#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;
    int arr[5];
    for (int i = 4; i >= 0; i--)
    {
        arr[i] = a % 10;
        a = a / 10;
    }

    bool bl = true;
    for (int i = 0; i < 4; i++)
    {
        if (arr[i] >= arr[i + 1])
        {
            bl = false;
        }
    }

    if (bl)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}
