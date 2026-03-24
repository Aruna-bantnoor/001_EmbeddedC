/*
12345
23451
34512
45123
51234
*/

#include <stdio.h>

int main()
{
    int i, j, n = 5;

    for(i = 1; i <= n; i++)
    {
        for(j = i; j <= n; j++)
        {
            printf("%d", j);
        }
        for(j = 1; j < i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}