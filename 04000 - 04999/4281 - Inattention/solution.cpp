#include <bits/stdc++.h>
using namespace std;

int main()
{
    string text;
    getline(cin, text);

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] >= 'a' && text[i] <= 'z')
        {
            text[i] = toupper(text[i]);
        }
        else if (text[i] >= 'A' && text[i] <= 'Z')
        {
            text[i] = tolower(text[i]);
        }
    }

    cout << text;

    return 0;
}