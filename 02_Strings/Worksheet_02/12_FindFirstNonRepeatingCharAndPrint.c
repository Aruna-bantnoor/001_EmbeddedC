/*
Find the first non-repeating character in a string and print it.
Input: "swiss"
Output: 'w'
*/

#include <stdio.h>
#include <string.h>

char firstNonRepeating(char str[]) 
{
    int freq[256] = {0};

    for(int i = 0; str[i] != '\0'; i++)
        freq[str[i]]++;

    for(int i = 0; str[i] != '\0'; i++) 
    {
        if(freq[str[i]] == 1)
            return str[i];
    }

    return '\0';
}

int main() {
    char str[100];
    char result;

    printf("Enter string: ");
    scanf("%s", str);

    result = firstNonRepeating(str);

    if(result != '\0')
        printf("First non-repeating character: '%c'\n", result);
    else
        printf("No non-repeating character found\n");

    return 0;
}