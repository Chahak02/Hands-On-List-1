/*
============================================================================
Name :6.c
Author : Chahak Agarwal
Description : 
Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
Date: 28th Aug, 2025.
============================================================================
*/

#include <unistd.h>

int main() {
    char buf[50];
    int n1;

    // Read from STDIN (fd = 0)
    n1 = read(0, buf, sizeof(buf));

    if (n1 > 0) {
        // Write to STDOUT (fd = 1)
        write(1, buf, n1);
    }

    return 0;
}
/*OUTPUT: 
Veerals-MacBook-Air:6 veeralagarwal$ gcc 6.c -o 6
Veerals-MacBook-Air:6 veeralagarwal$ ./6
Hello Chahak
Hello Chahak
*/
