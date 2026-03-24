/*
Interrupt Handler Simulation
Log Session several interrupt handler functions (e.g., timerInterrupt, keyboardInterrupt, errorInterrupt).
Map these interrupt handlers using an array of function pointers.
Simulate interrupts by invoking appropriate interrupt handlers using their pointers based on interrupt numbers entered by the user.
*/

#include <stdio.h>

void timerInterrupt()
{
    printf("Timer Interrupt\n");
}

void keyboardInterrupt()
{
    printf("Keyboard interrupt\n");
}

void errorInterrupt()
{
    printf("Error interrupt\n");
}

int main()
{
    void (*interrupts[3])() = {timerInterrupt, keyboardInterrupt, errorInterrupt};
    int num;

    printf("Enter interrupt number: ");
    scanf("%d", &num);

    interrupts[num]();

    return 0;
}