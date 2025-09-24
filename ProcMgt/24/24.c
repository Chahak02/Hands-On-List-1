/*
============================================================================
Name : 24.c
Author : Chahak Agarwal
Description : Write a program to create an orphan process.
Date: 28th Aug, 2025.
============================================================================
*/



#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int main()
{
    pid_t pid = fork();

    if (pid < 0)
    {
        printf("Child creation failed");
        return 1;
    }

    if (pid == 0)
    {
        // Child process
        printf("Child PID: %d, Parent PID: %d\n", getpid(), getppid());
        sleep(1); // Sleep so that parent can exit
        printf("Child parent PID after parent exit: %d\n", getppid());
    }
    else
    {
        // Parent process
        printf("Parent PID: %d, Child PID = %d\n", getpid(), pid);
        exit(0);
    }

    return 0;
}




/*
OUTPUT:

Parent exiting . PID=90453
Veerals-MacBook-Air:24 veeralagarwal$ Child is running. PID=, 90454, Parent PID=1

*/
