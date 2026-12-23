#include <stdio.h>
#include <stdlib.h>

int main()
{
    long long x, a, b;
    scanf("%lld", &x);
    b = 100000;
    a = 0;
    for (int i = 1; i <= x; i++)
    {
        int d;
        scanf("%d", &d);
        if (b > d)
        {
            b = d;
        }
    }

    printf("%d", b);

    return 0;
}
