/*
Menu-driven Calculator Using Function Pointers
Implement mathematical operations (power, modulo, squareRoot) as separate functions.
Store these operation functions in a function pointer array.
Provide a user-interactive menu to select and execute the chosen operation on input values.
*/

#include <stdio.h>
#include <math.h>

double power(double a, double b)
{ 
    return pow(a,b); 
}
double modulo(double a, double b)
{ 
    return (int)a % (int)b; 
}
double squareRoot(double a,double b)
{ 
    return sqrt(a); 
}

int main()
{
    int choice;
    double a, b;

    double (*ops[3])(double,double) = {power, modulo, squareRoot};

    printf("Enter numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("1.Power 2.Modulo 3.Sqrt\n");
    scanf("%d",&choice);

    printf("Result = %lf\n",ops[choice-1](a, b));
}