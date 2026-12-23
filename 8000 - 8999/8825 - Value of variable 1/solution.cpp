#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x, s;
    scanf("%f", &x);
    s = x * x * x - 5 * x * x / 7 + 9 * x - 3 / x + 1;
    printf("%f", s);

    return 0;
}
