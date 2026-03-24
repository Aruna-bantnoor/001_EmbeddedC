#include<stdio.h>
int main()
{
    int n;
    printf("Enter rows: ");
    scanf("%d", &n);
    int i,j,k=1;

    for(i=1;i<=n;i++)
    {
        if(i%2==1)
        {
            for(j=1;j<=i;j++)
                printf("* ");
        }
        else
        {
            for(j=1;j<=i;j++)
                printf("%d ",k++);
        }
        printf("\n");
    }
}