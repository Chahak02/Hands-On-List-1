/*
============================================================================
Name : 9.c
Author : Chahak Agarwal
Description : Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change

Date: 28th Aug, 2025.
============================================================================
*/


#include <stdio.h>
#include <sys/stat.h>
#include <stdlib.h>

int main(){
struct stat info;
stat("myfile.txt",&info);
        printf("Inode: %llu\n", info.st_ino);

printf("# hardlinks: %hu\n",info.st_nlink);
printf("uid: %u\n",info.st_uid);
printf("gid: %u\n",info.st_gid);
printf("size: %lld\n",info.st_size);
printf("Blocksize: %d\n",info.st_blksize);
printf("No. of blocks: %lld\n",info.st_blocks);
printf("time of last access: %ld\n",info.st_atime);
printf("time of last modification: %ld\n",info.st_mtime);
printf("time of last change: %ld\n",info.st_ctime);

return 0;
}

/*
OUTPUT:

Veerals-MacBook-Air:9 veeralagarwal$ ./9
Inode: 8268694
# hardlinks: 1
uid: 501
gid: 20
size: 30
Blocksize: 4096
No. of blocks: 8
time of last access: 1757220731
time of last modification: 1756717616
time of last change: 1757220730
*/
