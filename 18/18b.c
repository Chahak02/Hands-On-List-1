
/*
============================================================================
Name : 18b.c
Author : Chahak Agarwal
Description :Write a program to perform Record locking.
          b. Implement read  lock
Date: 28th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

#define R_SIZE 50

int main() {
    int fd = open("records.txt", O_RDONLY);
    struct flock lock = {F_RDLCK, SEEK_SET, R_SIZE, R_SIZE, 0};	 
  char buf[R_SIZE+1];

   fcntl(fd,F_SETLKW,&lock); //apply read lock on record2
    lseek(fd, R_SIZE, SEEK_SET);
read(fd,buf,R_SIZE);
buf[R_SIZE]='\0';
    printf("Read Record2: %s\n", buf);
    sleep(5);
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    close(fd);
}
/*OUTPUT:
Veerals-MacBook-Air:18 veeralagarwal$ gcc 18b.c -o 18b
Veerals-MacBook-Air:18 veeralagarwal$ ./18b
Read Record2: Record2 updated by writer.

*/
