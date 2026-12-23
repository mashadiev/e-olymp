#include <stdio.h>

int main()
{
    int a, b, c, d, maxs;
    scanf("%d%d%d%d", &a, &b, &c, &d);
    maxs = a;
    if (b > maxs)
    {
        maxs = b;
    }

    if (c > maxs)
    {
        maxs = c;
    }

    if (d > maxs)
    {
        maxs = d;
    }

    printf("%d\n", maxs);

    return 0;
}
