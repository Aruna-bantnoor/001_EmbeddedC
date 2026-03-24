/*

12345
23451
34521
45321
54321

*/

#include <stdio.h>

int main()
{
    int i, j, n = 5;

    for(i = 1; i <= n; i++)
    {
        if(i <= 2)
        {
            for(j = i; j <= n; j++)
                printf("%d", j);

            for(j = 1; j < i; j++)
                printf("%d", j);
        }
        else
        {
            for(j = i; j <= n; j++)
                printf("%d", j);

            for(j = i-1; j >= 1; j--)
                printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}