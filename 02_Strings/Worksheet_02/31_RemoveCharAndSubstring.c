/*
Remove all occurrences of character 'b' and substring "ac" from a string.
Input: "abacb"
Output: "a"
*/

#include <stdio.h>

void removeCharAndSubstring(char *str)
{
    int i, j = 0;
    char res[100];

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'b')
        continue;
        if(str[i] == 'a' && str[i + 1] == 'c')
        {
            i++;
            continue;
        }
        res[j++] = str[i];
    }
    res[j] = '\0';
    printf("Output : %s\n", res);
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);

    removeCharAndSubstring(str);
}