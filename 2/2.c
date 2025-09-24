/*
============================================================================
Name : 2.c
Author : Chahak Agarwal
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory.
                     
Date: 28th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <sys/sysctl.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/user.h>

int main(){
    printf("Starting an infinite loop .Sleeping.My PID is %d/n",getpid());
    fflush(stdout); //print statement is flushed
    while(1){
        sleep(1); // prevent 100% CPU usage
    }
    return 0;//This line is never reached

}
/* OUTPUT:
Veerals-MacBook-Air:2 veeralagarwal$ gcc 2.c -o 2
Veerals-MacBook-Air:2 veeralagarwal$ ./2 &
Process ID: 94310
Parent PID: 93752
UID: 501
Command: 2
*/
