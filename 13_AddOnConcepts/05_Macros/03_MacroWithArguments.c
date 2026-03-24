/*#define MESSAGE "Welcome to C programming!"

#include <stdio.h>
int main() 
{
    printf("%s\n", MESSAGE);
    return 0;
}*/


#define ADD(a, b) ((a) + (b))

#include <stdio.h>
int main() 
{
    printf("Sum: %d\n", ADD(10, 20));
    return 0;
}