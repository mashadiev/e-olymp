#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    long long x, d = 0, yoxlama = 0;
    scanf("%lld", &x);

    for (int i = 2; i <= sqrt(x); i++)
    {
        if (x % i == 0)
        {
            printf("%d", i);
            yoxlama = 1;
            break;
        }
    }

    if (yoxlama == 0)
    {
        printf("%lld", x);
    }

    return 0;
}
