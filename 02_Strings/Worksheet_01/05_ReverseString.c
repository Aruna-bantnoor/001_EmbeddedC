/*
Program: Reverse a string without using library functions
         Input: "OpenAI"
         Output: "IAnepO"
*/

#include <stdio.h>

void reverse(char *str)
{
    int start = 0, end = 0;

    while(str[end] != '\0')
    {
        end++;
    }
    end--;
    
    while(start < end)
    {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    reverse(str);
    printf("%s\n", str);
    return 0;
}