/*
5.Remove all duplicate characters from a string, keeping only the first occurrence of each character.
Input: "programming"
Output: "progamin"
*/

#include <stdio.h>
void removeRepeatedChar(char *str)
{
    int i, j, found;
    for(i = 0; str[i] != '\0'; i++)
    {
        found = 0;
        for(j = 0; j < i; j++)
        {
            if(str[i] == str[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%c", str[i]);
        }
    }
    
}

int main()
{
    char str[100];
    printf("Enter the string: ");
    scanf("%[^\n]", str);
    removeRepeatedChar(str);
    return 0;
}