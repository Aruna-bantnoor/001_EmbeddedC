/*
Rearrange characters in a string so that the same characters are at least d distance apart.
Input: "aabbcc", d=2
Output: "abcabc"
*/

#include <stdio.h>
#include <string.h>

void rearrange(char str[], int d)
{
    int len = strlen(str);
    int count[256] = {0};

    for(int i = 0; i < len; i++)
        count[str[i]]++;

    char result[100];
    int pos = 0;

    for(int i = 0; i < 256; i++)
    {
        while(count[i] > 0)
        {
            result[pos] = i;
            pos += d;

            if(pos >= len)
                pos = (pos % d) + 1;

            count[i]--;
        }
    }

    result[len] = '\0';

    printf("%s\n", result);
}

int main()
{
    char str[100];
    int d;

    printf("Enter string: ");
    scanf("%s", str);

    printf("Enter distance: ");
    scanf("%d", &d);

    rearrange(str, d);

    return 0;
}