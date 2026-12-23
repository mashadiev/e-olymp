#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    string kelime;
    cin >> kelime;
    sort(kelime.begin(), kelime.end());
    char en_kucuk_karakter = kelime[0];
    int tekrar_sayisi = 1;
    for (int i = 1; i < kelime.size(); i++)
    {
        if (kelime[i] == en_kucuk_karakter)
        {
            tekrar_sayisi++;
        }
        else
        {
            break;
        }
    }

    cout << en_kucuk_karakter << " " << tekrar_sayisi << endl;

    return 0;
}
