/*
Math Function Framework
Write wrapper functions around standard mathematical functions (sin, cos, tan, log) with the same function prototype.
Store pointers to these functions in an array.
Provide an interface for users to select and execute a math function on a given floating-point input.
*/

#include <stdio.h>
#include <math.h>

double mysin(double x)
{
    return sin(x);
}

double mycos(double x)
{
    return cos(x);
}

double mytan(double x)
{
    return tan(x);
}

double mylog(double x)
{
    return log(x);
}

int main()
{
    double x;
    int choice;

    double(*func[4])(double) = {mysin, mycos, mytan, mylog};

    printf("Enter the number: ");
    scanf("%lf", &x);

    printf("1.sin 2.cos 3.tan 4.log\n");
    scanf("%d", &choice);

    printf("Result = %lf\n", func[choice - 1](x));
    return 0;
}