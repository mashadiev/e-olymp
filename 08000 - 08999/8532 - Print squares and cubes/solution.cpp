#include <stdio.h>
#include <stdlib.h>

int main()
{
    long long b, x, y, s;
    scanf("%lld%lld", &x, &y);

    for (long long i = x; i <= y; i++)
    {
        s = i * i;
        printf("%lld ", s);
    }

    printf("\n");
    for (long long g = y; g >= x; g--)
    {
        b = g * g * g;
        printf("%lld ", b);
    }

    return 0;
}
