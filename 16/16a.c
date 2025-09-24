/*
============================================================================================
 * Name: 16a.c
 * Author: Chahak Agarwal
 * Description: Write a program to perform mandatory locking.
		a. Implement write lock
 * Date: 1rd Sept, 2025
=============================================================================================
*/
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <string.h>

int main() {
    int fd = open("file1.txt", O_RDWR | O_CREAT, 0644);
    struct flock p = {F_WRLCK, SEEK_SET, 0, 0};

    fcntl(fd, F_SETLKW, &p);
    write(fd, " Write Locked\n", 13);
    sleep(9); // holding lock
    p.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &p);

    close(fd);
}
/*Output:
Terminal 1:
Veerals-MacBook-Air:16 veeralagarwal$ ./16a
Terminal 2:
Veerals-MacBook-Air:16 veeralagarwal$ ./16b
Write Locked */
