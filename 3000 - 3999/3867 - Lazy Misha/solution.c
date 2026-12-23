#include <stdio.h>

int main()
{
    int a, b, c, min_value;

    scanf("%d%d%d", &a, &b, &c);

    min_value = a;

    if (b < min_value)
    {
        min_value = b;
    }

    if (c < min_value)
    {
        min_value = c;
    }

    printf("%d\n", min_value);

    return 0;
}