/*
============================================================================
Name : 27e.c
Author : Chahak Agarwal
Description : Write a program to execute ls -Rl by the following system calls.
        e.execvp
Date: 1th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // to import execvp()

int main()
{
    char *argv[] = {"ls", "-Rl", NULL};

    printf("Executing ls -Rl using execvp.\n");

    execvp("ls", argv); // searches PATH
    perror("execvp failed");

    return 1;
}
/*OUTPUT:
Veerals-MacBook-Air:27 veeralagarwal$ ./a.out
total 112
-rw-r--r--  1 veeralagarwal  staff    168  7 Sep 18:01 27a.c
-rw-r--r--  1 veeralagarwal  staff    178  7 Sep 18:01 27b.c
-rw-r--r--  1 veeralagarwal  staff    243  7 Sep 18:02 27c.c
-rw-r--r--  1 veeralagarwal  staff    206  7 Sep 18:04 27d.c
-rw-r--r--  1 veeralagarwal  staff    209  7 Sep 18:02 27e.c
-rwxr-xr-x  1 veeralagarwal  staff  33608  7 Sep 18:04 a.out
*/
