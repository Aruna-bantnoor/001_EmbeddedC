/*
Program: Check whether a string is palindrome or not
        Input: "madam"
        Output: "Palindrome"
*/

#include <stdio.h>
#include <string.h>

int is_Palindrome(char *str, int start, int end)
{
    while(start < end)
    {
        if(str[start] != str[end])
        {
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    int res = is_Palindrome(str, 0, strlen(str) - 1);
    if(res == 1)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }
    return 0;
}