/*

*   *
 * * 
  *  
 * * 
*   *

*/

#include <stdio.h>

int main()
{
    int n = 5, i , j;
    for(int i=1; i<=5; i++) 
    {
        for(int j=1; j<=5; j++)
        {
            if(i==j || j==(n-i+1)) 
            { 
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}