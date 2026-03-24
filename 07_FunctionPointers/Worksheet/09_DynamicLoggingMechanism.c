/*
Dynamic Logging Mechanism
Implement three logging functions (consoleLog, fileLog, networkLog) with a common signature.
Allow the program to select the appropriate logging method dynamically through function pointers.
Demonstrate switching between logging methods at runtime based on user input.
*/

#include <stdio.h>

void consoleLog(char *msg)
{
    printf("Console: %s\n", msg);
}

void fileLog(char *msg)
{
    printf("File: %s\n", msg);
}

void networkLog(char *msg)
{
    printf("Network: %s\n", msg);
}

int main()
{
    void (*logger)(char *);
    int choice;

    printf("1.Console 2.File 3.Network\n");
    scanf("%d", &choice);

    if(choice == 1)
    logger = consoleLog;
    else if(choice == 2)
    logger = fileLog;
    else
    logger = networkLog;

    logger("System started\n");
    return 0;
}