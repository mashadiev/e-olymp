#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x, c, v, s, h;
    scanf("%f%f%f", &x, &c, &v);
    s = x + c + v;
    h = x * c * v;
    printf("%f %f", s, h);

    return 0;
}
