/*
Store employee details in a file and update them as needed.
Input: Add new employee: Name: John, Age: 25
Output: Employee added (info saved in file)
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int age;

    fp = fopen("employee.txt", "a");

    printf("Enter employee name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    fprintf(fp, "Name: %s Age: %d\n", name, age);

    fclose(fp);

    printf("Employee added successfully\n");

    return 0;
}