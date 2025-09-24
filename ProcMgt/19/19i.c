
/*
============================================================================
Name : 19i.c
Author : Chahak Agarwal
Description : Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 28th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <mach/mach_time.h>

int main() {
    uint64_t start, end;
    pid_t pid;

    start = mach_absolute_time();
    pid = getpid();
    end = mach_absolute_time();

    printf("PID = %d\n", pid);
    printf("getpid() took %llu ns (approx)\n",
           (unsigned long long)(end - start));

    return 0;
}


/*Output: 
PID = 87691
getpid() took 1 ns (approx)
*/
