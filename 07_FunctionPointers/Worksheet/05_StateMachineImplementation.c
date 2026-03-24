/*
State Machine Implementation
Implement a basic state machine (initState, runState, stopState, errorState) with each state represented by a separate function.
Use function pointers to transition between states based on user input or internal conditions.
Demonstrate state transitions clearly in your program’s output.
*/

#include <stdio.h>

void initState()
{
    printf("State: INIT\n");
}

void runState()
{
    printf("State: RUN\n");
}

void stopState()
{
    printf("State: STOP\n");
}

void errorState()
{
    printf("State: ERROR\n");
}

int main()
{
    void (*state[4])() = {initState, runState, stopState, errorState};

    int choice;
    printf("0.Init 1.Run 2.Stop 3.Error\n");
    scanf("%d", &choice);

    state[choice]();
    return 0;
}