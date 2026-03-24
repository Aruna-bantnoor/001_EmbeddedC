/*
Use Case – Variant Data Storage
Design a simple employee record system using a structure with a union that can store either salary (float) or hourly wage (float), depending on employee type.
Add code to input and print details for a list of employees.
*/

#include <stdio.h>

struct Employee
{
    char name[20];
    char type;

    union
    {
        float salary;
        float hourly_wage;
    } pay;
};

int main()
{
    struct Employee emp[2];

    printf("Enter salaried employee name: ");
    scanf("%s", emp[0].name);
    emp[0].type = 'S';
    printf("Enter salary: ");
    scanf("%f",&emp[0].pay.salary);

    printf("Enter hourly employee name: ");
    scanf("%s", emp[1].name);
    emp[1].type = 'H';
    printf("Enter hourly wage: ");
    scanf("%f",&emp[1].pay.hourly_wage);

    printf("\nEmployee Details\n");

    for(int i=0;i<2;i++)
    {
        printf("Name: %s\n", emp[i].name);

        if(emp[i].type=='S')
            printf("Salary: %.2f\n", emp[i].pay.salary);
        else
            printf("Hourly Wage: %.2f\n", emp[i].pay.hourly_wage);
    }

    return 0;
}