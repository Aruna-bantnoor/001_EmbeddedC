/*
6. Function Pointer Arrays for Command Execution
Goal: Log Session an embedded command interface using an array of function pointers.
Activity:

Declare three functions representing device operations:

void init(void);
void start(void);
void stop(void);

Log Session an array of function pointers referencing these functions:
void (*cmd_table[])(void) = {init, start, stop};

Use an index or enum value to invoke the appropriate function via the array.
*/

#include <stdio.h>

void init(void)
{
    printf("Device Initialized\n");
}

void start(void)
{
    printf("Device Started\n");
}

void stop(void)
{
    printf("Device Stopped\n");
}

int main()
{

    void (*cmd_table[])(void) = {init,start,stop};

    int cmd;

    printf("Enter command (0-init,1-start,2-stop): ");
    scanf("%d",&cmd);

    if(cmd>=0 && cmd<=2)
        cmd_table[cmd]();

    return 0;
}