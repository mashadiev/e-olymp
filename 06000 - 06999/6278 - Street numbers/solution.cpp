#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    if ((n % 2 == m % 2))
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }

    return 0;
}
