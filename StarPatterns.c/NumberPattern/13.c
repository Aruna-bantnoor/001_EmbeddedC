#include<stdio.h>
int main()
{
    int i,j,n;

    printf("Enter rows: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            int max=i;

            if(j>max)
                max=j;

            if(n-i+1>max)
                max=n-i+1;

            if(n-j+1>max)
                max=n-j+1;

            printf("%d ",max);
        }
        printf("\n");
    }
}