#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d", &a);

    if (a < 5)
    {
        b = a * a - 3 * a + 4;
    }
    else
    {
        b = a + 7;
    }

    printf("%d", b);

    return 0;
}
