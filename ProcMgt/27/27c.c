/*
============================================================================
Name : 27c.c
Author : Chahak Agarwal
Description : Write a program to execute ls -Rl by the following system calls.
        c. execle
Date: 1th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include  <unistd.h>

int main(){
	char *arr[] = {"PATH=/bin:/usr/bin", NULL};	

        printf("Executing ls -Rl using execle.");

        execle("/bin/ls", "ls", "-Rl", NULL, arr);
        return 1;
}
/*OUTPUT:
Veerals-MacBook-Air:27 veeralagarwal$ ./a.out
total 112
-rw-r--r--  1 veeralagarwal  staff    168 Sep  7 18:01 27a.c
-rw-r--r--  1 veeralagarwal  staff    178 Sep  7 18:01 27b.c
-rw-r--r--  1 veeralagarwal  staff    243 Sep  7 18:02 27c.c
-rw-r--r--  1 veeralagarwal  staff    205 Sep  7 18:02 27d.c
-rw-r--r--  1 veeralagarwal  staff    209 Sep  7 18:02 27e.c
-rwxr-xr-x  1 veeralagarwal  staff  33608 Sep  7 18:03 a.out
*/
