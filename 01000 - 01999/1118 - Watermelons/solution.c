#include <stdio.h>
#include <stdlib.h>

int main() {
    long long x, a, b;

    scanf("%lld", &x);

    b = 40000;
    a = 0;

    for (int i = 1; i <= x; i++) {
        int d;

        scanf("%d", &d);

        if (b > d)
            b = d;

        if (a < d)
            a = d;
    }

    if (x == 1 || x == 0) {
        printf("Ooops!");
    }
    else {
        printf("%lld %lld", b, a);
    }

    return 0;
}