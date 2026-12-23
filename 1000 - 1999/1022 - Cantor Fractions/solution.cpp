#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k, r;

    while (scanf("%d", &n) == 1) {
        k = int(sqrt(2.0 * n) + 0.5);

        r = k * (k + 1) / 2 - n;

        printf("%d/%d\n", 1 + r, k - r);
    }

    return 0;
}