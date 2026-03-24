/*
Find the character that appears most frequently in the input string and print it.
Input: "sample string"
Output: 's'
*/

#include <stdio.h>

void findCharThatAppearsMostFrequently(char *str)
{
    int max = 0;
    char maxChar;
    int count[256] = {0};
    for(int i = 0; str[i] != '\0'; i++) 
    {
        count[(unsigned char)str[i]]++;
    }

    for(int i = 0; i < 256; i++) 
    {
        if(count[i] > max) 
        {
            max = count[i];
            maxChar = i;
        }
    }

    printf("Most frequent character: '%c'\n", maxChar);
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    findCharThatAppearsMostFrequently(str);
    return 0;
}