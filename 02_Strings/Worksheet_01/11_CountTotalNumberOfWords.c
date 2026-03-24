/*
 Program: Count total number of words in a string
          Input: "C programming is fun"
          Output: 4
*/

#include <stdio.h>

int countWords(char *str)
{
    int i = 0, count = 0;
    int inWord = 0;
    while(str[i] != '\0')
    {
        if(str[i] != ' ' && inWord == 0)
        {
            inWord = 1;
            count++;
        }
        else if(str[i] == ' ')
        {
            inWord = 0;
        }
        i++;
    }
    return count;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    int count = countWords(str);
    printf("Total number of words in a string : %d\n", count);

    return 0;
}