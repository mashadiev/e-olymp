#include <bits/stdc++.h>
using namespace std;

int main()
{
    string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    string word, result = "";
    int shift;

    getline(cin, word);
    cin >> shift;

    for (int i = 0; i < word.length(); i++)
    {
        char letter = toupper(word[i]);

        if (letter >= 'A' && letter <= 'Z')
        {
            int index = (letter - 'A' - shift + 26) % 26;
            result += alphabet[index];
        }
        else
        {
            result += letter;
        }
    }

    cout << result;

    return 0;
}