/*
============================================================================
Name : 18a.c
Author : Chahak Agarwal
Description :Write a program to perform Record locking.
          a. Implement write lock
Date: 28th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

#define R_SIZE 50

int main() {
    int fd = open("records.txt", O_RDWR | O_CREAT, 0644);
    struct flock lock = {F_WRLCK, SEEK_SET, R_SIZE, R_SIZE};

    lseek(fd, 0, SEEK_END);
    if (lseek(fd, 0, SEEK_CUR) == 0) {
        write(fd, "Record1....\n", R_SIZE);
        write(fd, "Record2....\n", R_SIZE);
        write(fd, "Record3....\n", R_SIZE);
    }

    fcntl(fd, F_SETLKW, &lock); // apply write lock on record 2
    lseek(fd, R_SIZE, SEEK_SET);
    write(fd, "Record2 updated by writer.\n", R_SIZE);
    sleep(5);
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    close(fd);
}
/*OUTPUT:
Veerals-MacBook-Air:18 veeralagarwal$ cat records.txt
Record1....
Record2....
Record3....
Record2 updRecord2 updated by writer.
2Record3....
Record2 updated by writer.*/
