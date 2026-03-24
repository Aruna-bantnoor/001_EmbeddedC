/*
Program: Toggle case of each character of a string
         Input: "HeLLo"
         Output: "hEllO"
*/

#include <stdio.h>

void toggleCaseofEachChar(char *str)
{
    int i, j;
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        else if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    toggleCaseofEachChar(str);

    printf("%s\n", str);
    return 0;
}