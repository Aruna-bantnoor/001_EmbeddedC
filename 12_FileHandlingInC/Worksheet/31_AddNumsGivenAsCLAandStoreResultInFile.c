/*
Add up numbers given as command line arguments and write the answer into a file.
Input: Arguments: 3 4 5, Output file: sum.txt
Output: sum.txt contains: 12
*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    FILE *fp;
    int sum = 0;

    fp = fopen("sum.txt", "w");

    for(int i = 1; i < argc; i++)
        sum += atoi(argv[i]);

    fprintf(fp, "%d", sum);

    fclose(fp);

    printf("Sum written to file: %d\n", sum);

    return 0;
}