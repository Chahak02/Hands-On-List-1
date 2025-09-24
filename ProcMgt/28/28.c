/*
============================================================================================
 * Name: 28.c
 * Author: Chahak Agarwal
 * Description: Write a program to get maximum and minimum real time priority

 * Date: 3rd Sept, 2025
=============================================================================================
*/
/* MAC OS ONLY SUPPORTS SCHED_OTHER*/
#include <stdio.h>
#include <sched.h>

int main() {
    int min, max;

    min = sched_get_priority_min(SCHED_FIFO);
    max = sched_get_priority_max(SCHED_FIFO);
    printf("SCHED_FIFO: Min = %d, Max = %d\n", min, max);

    min = sched_get_priority_min(SCHED_RR);
    max = sched_get_priority_max(SCHED_RR);
    printf("SCHED_RR  : Min = %d, Max = %d\n", min, max);

    return 0;
}
/*OUTPUT:
Veerals-MacBook-Air:28 veeralagarwal$ ./a.out
SCHED_FIFO: Min = 15, Max = 47
SCHED_RR  : Min = 15, Max = 47
*/
