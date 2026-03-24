/*
Check if one string is a rotation of another, i.e., one string can be shifted to get the other.
Input: "abcd", "cdab"
Output: Yes
*/

#include <stdio.h>
#include <string.h>

int isRotation(char str1[], char str2[]) 
{
    char temp[200];

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if(len1 != len2)
    return 0;

    strcpy(temp, str1);
    strcat(temp, str1);

    if(strstr(temp, str2))
        return 1;
    else
        return 0;
}

int main() 
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    if(isRotation(str1, str2))
        printf("Yes\n");
    else
        printf("No\n");

    return 0;
}

