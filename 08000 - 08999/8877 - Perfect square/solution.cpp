#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x, y = 0;
    scanf("%d", &x);

    for (int i = 1; i <= x; i++)
    {
        if (i * i == x)
        {
            printf("%d", i);
            y = y + 1;
        }
    }

    if (y == 0)
    {
        printf("No");
    }

    return 0;
}
