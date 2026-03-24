#include <stdio.h>

void print()
{
    int i;
    for(i = 0; i < 8; i++)
    {
        printf("%d \n", i);
    }
}
int main()
{
    printf("hii\n");
    print();
    printf("end of main\n");
}