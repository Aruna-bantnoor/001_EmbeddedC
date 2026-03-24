/*
Count the number of words in a string separated by spaces.
Input: "Hello world"
Output: 2
*/

#include <stdio.h>

int countWords(char *str)
{
    int count = 1;
    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        count++;
    }
    return count;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    int res = countWords(str);
    printf("Output: %d\n", res);
    return 0;
}