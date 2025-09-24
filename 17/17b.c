/*
============================================================================
Name : 17b.c
Author : Chahak Agarwal
Description : Write a program to simulate online ticket reservation. Implement write lock.
        b. Write a separate program, to open the file, implement write lock, read the ticket number, increment the number and print the new ticket number then close the file.
Date: 5th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
int main() {
    int fd = open("file.txt", O_RDWR);
    int ticket;
    struct flock lock = {F_WRLCK, SEEK_SET, 0, sizeof(ticket)};

    fcntl(fd, F_SETLKW, &lock);   // lock file
    read(fd, &ticket, sizeof(ticket));      // read ticket
    ticket++;                          // increment
    lseek(fd, 0, SEEK_SET);
    write(fd, &ticket, sizeof(ticket));     // updated ticket
    printf("Ticket Number: %d\n", ticket);
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);    // unlock
    close(fd);
return 0;
}
/*OUTPUT:
Veerals-MacBook-Air:17 veeralagarwal$ ./17a
Veerals-MacBook-Air:17 veeralagarwal$ ./17b
Ticket Number: 11
Veerals-MacBook-Air:17 veeralagarwal$ ./17b
Ticket Number: 12
*/
