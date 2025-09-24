/*
============================================================================
Name : 26a.c
Author : Chahak Agarwal
Description : Write a program to execute an executable program.
		a. use some executable program 
Date: 28th Aug, 2025.
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

int main(){
printf("Before executing: This is test line.\n");

char *arr[] ={ "echo","Hello Chak!" ,NULL};
execvp(arr[0], arr);
return 1;
}

/*
Output:
Veerals-MacBook-Air:26 veeralagarwal$ ./a.out 
Before executing: This is test line.
Hello Chak!
*/
