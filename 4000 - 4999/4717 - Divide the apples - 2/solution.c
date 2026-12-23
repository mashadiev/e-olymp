#include <stdio.h>

int main()
{
    int a, b, result;

    scanf("%d%d", &a, &b);

    result = b / a;
    b = b - a * result;

    printf("%d", b);

    return 0;
}