#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x, s, y;
    scanf("%f%f", &x, &y);
    s = x * x * 2 - 4 * x * y + 3 * y * y + (x + y) / 7;
    printf("%f", s);

    return 0;
}
