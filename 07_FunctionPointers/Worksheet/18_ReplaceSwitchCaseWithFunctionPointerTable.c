/*
Replace Switch-Case with Function Pointer Table
Simulate a command-based application where each command is represented by a number.
Instead of using a large switch-case block to handle commands, create a function pointer table.
Use the input command number as an index to call the corresponding handler function via the function pointer table.
*/

#include <stdio.h>

void cmd1()
{ 
    printf("Command1\n"); 
}
void cmd2()
{ 
    printf("Command2\n"); 
}
void cmd3()
{ 
    printf("Command3\n"); 
}

int main()
{
    void (*cmdTable[3])() = {cmd1,cmd2,cmd3};
    int cmd;

    printf("Enter command: ");
    scanf("%d",&cmd);

    cmdTable[cmd]();
}