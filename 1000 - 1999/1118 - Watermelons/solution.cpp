#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x, a, b;

    cin >> x;

    b = 40000;
    a = 0;

    for (int i = 1; i <= x; i++) {
        int d;

        cin >> d;

        if (b > d)
            b = d;

        if (a < d)
            a = d;
    }

    if (x == 1 || x == 0) {
        cout << "Ooops!";
    }
    else {
        cout << b << " " << a;
    }

    return 0;
}