/*
Program: Remove last occurrence of a character from string
          Input: "mississippi", remove 's'
          Output: "missipippi
*/

#include <stdio.h>
#include <string.h>

void removeLastOccurrence(char *str, char ch) 
{
    int index = -1;
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        if (str[i] == ch) {
            index = i;
        }
    }

    if (index != -1) {
        for (int i = index; i < len; i++) {
            str[i] = str[i + 1];
        }
    }
}

int main() 
{
    char str[1000];
    char ch;

    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    
    str[strcspn(str, "\n")] = 0;

    printf("Enter the character to remove: ");
    scanf("%c", &ch);

    removeLastOccurrence(str, ch);

    printf("Result: %s\n", str);

    return 0;
}