/*

  1
 234
56789

*/

#include <stdio.h>

int main()
{
    int i, j, n, num = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = i; j < n; j++)
        {
            printf(" ");
        }
        for(j = 1; j <= 2*i - 1; j++)
        {
            printf("%d", num++);
        }
        printf("\n");
    }
    return 0;
}