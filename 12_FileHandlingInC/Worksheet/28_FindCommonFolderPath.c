/*
Find the common folder path among a group of file paths.
Input: /home/user/docs/a.txt, /home/user/docs/b.txt, /home/user/docs/old/c.txt
Output: /home/user/docs
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char p1[200], p2[200], p3[200];
    char common[200];
    int i = 0;

    printf("Enter path 1: ");
    scanf("%s", p1);

    printf("Enter path 2: ");
    scanf("%s", p2);

    printf("Enter path 3: ");
    scanf("%s", p3);

    while(p1[i] == p2[i] && p2[i] == p3[i])
    {
        common[i] = p1[i];
        i++;
    }

    common[i] = '\0';

    while(i > 0 && common[i] != '/')
        i--;

    common[i] = '\0';

    printf("Common path: %s\n", common);

    return 0;
}