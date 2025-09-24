/*
============================================================================
Name : 17a.c
Author : Chahak Agarwal
Description : Write a program to simulate online ticket reservation. Implement write lock.
        a. Write a program to open a file, store a ticket number and exit.
Date: 5th Sept, 2025.
============================================================================
*/
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd = open("file.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
    int ticket = 10;
    write(fd, &ticket, sizeof(ticket));
    close(fd);
}

