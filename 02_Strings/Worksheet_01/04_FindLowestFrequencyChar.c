/*
 Program: Find lowest frequency character in a string
         Input: "engineering"
         Output: 'g', 'r', 'n' each appear once
*/

#include <stdio.h>

void findLowestFrequencyChar(char *str)
{
    int i = 0, j = 0, min = 100000;
    int freq[256] = {0};
    int printed[256] = {0};
    while(str[i] != '\0')
    {
        freq[str[i]]++;
        i++;
    }

    for(i = 0; i < 256; i++)
    {
        if(freq[i] != 0 && freq[i] < min)
        min = freq[i];
    }

    for(i = 0; str[i] != '\0'; i++)
    {
        if(freq[str[i]] == min && printed[str[i]] == 0)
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
    findLowestFrequencyChar(str);
    return 0;
}