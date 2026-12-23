#include <iostream>
using namespace std;

int main()
{
    int a, b, c, bi, ik, uc;
    cin >> a >> b >> c;
    bi = a - b;
    ik = a - c;
    uc = a - (bi + ik);
    cout << uc << " " << bi << " " << ik;

    return 0;
}
