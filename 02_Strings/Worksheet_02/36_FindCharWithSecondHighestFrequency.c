/*
Find the character with the second highest frequency in a string.
Input: "aabababa"
Output: 'b'
*/

#include <stdio.h>

void findCharWithSecondHighestFrequency(char *str)
{
    int i, flag;
    int first = 0, second = 0;
    int freq[256] = {0};
    for(i = 0; str[i] != '\0'; i++)
    {
        freq[str[i]]++;
    }

    for(i = 0; i < 256; i++)
    {
        if(freq[i] > first)
        {
            second = first;
            first = freq[i];
        }
        else if(freq[i] > second && freq[i] != first)
        {
            second = freq[i];
        }
    }

    for(i = 0; i < 256; i++)
    {
        if(freq[i] == second)
        {
            printf("Char with second highest frequency: %c\n", i);
        }
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    findCharWithSecondHighestFrequency(str);
    return 0;
}