#include <stdio.h>
#include <stdlib.h>

int main()
{
    long long x;
    scanf("%lld", &x);

    for (int i = 1; i <= x; i++)
    {
        printf("%d OK\n", i);
    }

    return 0;
}
