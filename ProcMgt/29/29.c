/*
============================================================================
Name : 29.c
Author : Chahak Agarwal
Description : Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).
Date: 28th Aug, 2025.
============================================================================
*/
/* MAC OS does not truly support SCHED_FIFO /SCHED_RR*/   

/*#include <stdio.h>
#include <mach/mach.h>
#include <mach/thread_policy.h>

int main() {
    kern_return_t kr;
    thread_extended_policy_data_t policy;
    boolean_t get_default = TRUE;

    // Query current thread policy
    mach_msg_type_number_t count = THREAD_EXTENDED_POLICY_COUNT;
    kr = thread_policy_get(mach_thread_self(),
                           THREAD_EXTENDED_POLICY,
                           (thread_policy_t)&policy,
                           &count,
                           &get_default);

    if (kr != KERN_SUCCESS) {
        printf("Failed to get thread policy\n");
        return 1;
    }

    printf("Current scheduling policy: %s\n",
           policy.timeshare ? "SCHED_OTHER (timeshare)" : "Fixed priority");

    // Modify policy → disable timesharing (switch to fixed priority)
    policy.timeshare = 0;   // 0 = fixed priority, 1 = timeshare (default)
    kr = thread_policy_set(mach_thread_self(),
                           THREAD_EXTENDED_POLICY,
                           (thread_policy_t)&policy,
                           THREAD_EXTENDED_POLICY_COUNT);

    if (kr != KERN_SUCCESS) {
        printf("Failed to set thread policy\n");
        return 1;
    }

    printf("Scheduling policy successfully changed to Fixed priority.\n");
    return 0;
}*/
#include <stdio.h>
#include <sched.h>
#include <unistd.h>

int main() {
    int policy;
    struct sched_param param;

   
    policy = sched_getscheduler(0);
    if (policy == SCHED_OTHER)
        printf("Current Policy: SCHED_OTHER\n");
    else if (policy == SCHED_FIFO)
        printf("Current Policy: SCHED_FIFO\n");
    else if (policy == SCHED_RR)
        printf("Current Policy: SCHED_RR\n");

    // Set new policy (example: SCHED_FIFO with priority 10)
    param.sched_priority = 10;
    if (sched_setscheduler(0, SCHED_FIFO, &param) == -1) {
        perror("Failed to set policy");
    } else {
        printf("Policy changed to SCHED_FIFO with priority 10\n");
    }

    return 0;
}

/*OUTPUT:
Veerals-MacBook-Air:29 veeralagarwal$ ./29
Current scheduling policy: SCHED_OTHER (timeshare)
Scheduling policy successfully changed to Fixed priority.

*/
