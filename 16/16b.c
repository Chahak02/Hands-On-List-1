/*
============================================================================================
 * Name: 16b.c
 * Author: Chahak Agarwal
 * Description: Write a program to perform mandatory locking.
		b. Implement read lock
 * Date: 1th Sept, 2025
=============================================================================================
*/


// mread.c
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main() {
    int fd = open("file1.txt", O_RDONLY);
    char buf[50];
    struct flock p = {F_RDLCK, SEEK_SET, 0, 0};

    fcntl(fd, F_SETLKW, &p);
    read(fd, buf, sizeof(buf)-1);
    write(1, buf, 13);
    sleep(10); // hold lock
    p.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &p);

    close(fd);
}
/*Output:
Terminal 1:
Veerals-MacBook-Air:16 veeralagarwal$ ./16a
Terminal 2:
Veerals-MacBook-Air:16 veeralagarwal$ ./16b
Write Locked
*/
