/*
Program: Count frequency of each character in a string
         Input: "success"
         Output:
         s = 3
         u = 1
         c = 2
         e = 1
*/

#include <stdio.h>

void frequencyOfEachChar(char *str)
{
    int freq[256] = {0};
    int printed[256] = {0};
    for(int i = 0; str[i] != '\0'; i++)
    {
        freq[str[i]]++;
    }
    for(int i = 0; str[i] != '\0'; i++)
    {
        if(freq[str[i]] != 0 && printed[str[i]] == 0)
        {
            printf("%c = %d\n", str[i], freq[str[i]]);
            printed[str[i]] = 1;
        }
    }
}

int main()
{
    char str[100];
    printf("Enter string: ");
    scanf("%[^\n]", str);
    frequencyOfEachChar(str);
    return 0;
}