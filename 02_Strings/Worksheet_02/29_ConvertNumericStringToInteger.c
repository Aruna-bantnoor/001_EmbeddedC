/*
Convert a numeric string to an integer without using built-in functions.
Input: "1234"
Output: 1234
*/

#include <stdio.h>

int numericStringToInteger(char *str)
{
    int i = 0, res = 0;
    while(str[i] != '\0')
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return res;
}

int main()
{
    char str[100];
    printf("Enter numeric string: ");
    scanf("%[^\n]", str);

    int res = numericStringToInteger(str);

    printf("Result = %d\n", res);
    return 0;
}