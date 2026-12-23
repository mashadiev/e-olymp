#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x, c, v, s, h, s1, s2;
    scanf("%f%f%f%f", &x, &c, &v, &h);
    s = x + c;
    s1 = x + c + v;
    s2 = s1 + (h);
    printf("%.4f %.4f %.4f", s, s1, s2);

    return 0;
}
