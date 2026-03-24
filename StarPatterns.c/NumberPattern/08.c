/*

1
2 4
3 6 9
4 8 12 16

*/

#include <stdio.h>
int main()
{
    int i, j, n=4;

    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=i;j++)
            printf("%d ",i*j);
        printf("\n");
    }
}