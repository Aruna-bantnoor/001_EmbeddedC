/*
Divide a string into N equal parts and print each part separately.
Input: "abcdefgh", N=4
Output: "ab", "cd", "ef", "gh"
*/

#include <stdio.h>
#include <string.h>

void divideIntoEqualParts(char *str, int N)
{
    int i, j, k = 0;
    int len = strlen(str);
    int part = len / N;

    if(len % N != 0)
    {
        printf("Cannot divide\n");
        return;
    }

    for(i = 0; i < N; i++)
    {
        for(j = 0; j < part; j++)
        {
            printf("%c", str[k++]);
        }
        printf(" ");
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    int N;
    printf("Enter N: ");
    scanf("%d", &N);

    divideIntoEqualParts(str, N);
    return 0;
}