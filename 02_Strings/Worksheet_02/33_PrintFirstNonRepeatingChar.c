/*
For a stream of characters, print the first non-repeating character at each step.
Input stream: "aabc"
Output: "a a b b"
*/

#include <stdio.h>
#include <string.h>

void firstNonRepeating(char str[])
{
    int count[256] = {0};
    int len = strlen(str);

    for(int i = 0; i < len; i++)
    {
        count[str[i]]++;

        for(int j = 0; j <= i; j++)
        {
            if(count[str[j]] == 1)
            {
                printf("%c ", str[j]);
                break;
            }
        }
    }
}

int main()
{
    char str[100];

    printf("Enter stream: ");
    scanf("%s", str);

    firstNonRepeating(str);

    return 0;
}