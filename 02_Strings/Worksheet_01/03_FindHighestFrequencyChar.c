/*
Program: Find highest frequency character in a string
          Input: "engineering"
          Output: 'e' appears 3 times
*/

#include <stdio.h>

void findHighFrequencyChar(char *str)
{
    int i = 0, j = 0, max = 0;
    int freq[256] = {0};
    int printed[256] = {0};
    while(str[i] != '\0')
    {
        freq[str[i]]++;
        i++;
    }

    for(i = 0; i < 256; i++)
    {
        if(freq[i] > max)
        max = freq[i];
    }

    for(i = 0; str[i] != '\0'; i++)
    {
        if(freq[str[i]] == max && printed[str[i]] == 0)
        {
            printf("%c occurs %d times\n", str[i], freq[str[i]]);
            printed[str[i]] = 1;
        }
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    findHighFrequencyChar(str);
    return 0;
}