#include <stdio.h>
#include <stdlib.h>

int main()
{
    long long number, result = 1;
    scanf("%lld", &number);

    for (int i = 1; i <= number; i++)
    {
        result = result * i;
    }

    printf("%lld", result);

    return 0;
}