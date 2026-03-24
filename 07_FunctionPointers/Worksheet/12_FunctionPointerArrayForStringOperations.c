/*
Function Pointer Array for String Operations
Implement several string manipulation functions (reverseString, toUpperCase, countVowels), each accepting a string argument.
Store these functions in an array of function pointers.
Prompt the user to choose an operation and apply it to their input string using the selected function pointer.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void reverseString(char *s)
{
    int n = strlen(s);
    for(int i = n - 1; i >= 0; i--)
    {
        printf("%c", s[i]);
    }
    printf("\n");
}

void toUpperCase(char *s)
{
    for(int i = 0; s[i] != '\0'; i++)
    {
        printf("%c", toupper(s[i]));
    }
    printf("\n");
}

void countVowels(char *s)
{
    int count = 0;
    for(int i = 0; s[i] != '\0'; i++)
    {
        if(strchr("aeiouAEIOU", s[i]))
        {
            count++;
        }
    }
    printf("Vowels = %d\n", count);
}

int main()
{
    char str[100];
    int choice;

    void (*ops[3])(char *) = {reverseString, toUpperCase, countVowels};

    printf("Enter string: ");
    scanf("%s", str);

    printf("Enter the choice: ");
    scanf("%d", &choice);

    ops[choice](str);
    return 0;
}