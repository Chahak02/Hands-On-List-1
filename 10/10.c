/*
============================================================================
Name : 10.c
Author : Chahak Agarwal
Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10bytes (use lseek) and write again 10 bytes.
                         a. check the return value of lseek
			 b.b. open the file with od and check the empty spaces in between the data.
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
int fd;
off_t pos;
fd=open("myfile.txt",O_RDWR | O_CREAT,0644);
write(fd,"CCCCCCCCCC",10);
pos=lseek(fd,10,SEEK_CUR);
printf("lseek returned: %lld\n",pos);

write(fd,"DDDDDDDDDD",10);
pos=lseek(fd,10,SEEK_CUR);
printf("lseek returned: %lld\n",pos);
close(fd);

//write agin 10 bytes
write(fd,"PPPPPPPPPP",10);
pos=lseek(fd,10,SEEK_CUR);
close(fd);
return 0;
}
/*
OUTPUT a:
Veerals-MacBook-Air:10 veeralagarwal$ gcc 10.c -o 10
Veerals-MacBook-Air:10 veeralagarwal$ ./10
lseek returned: 20
lseek returned: 40
Veerals-MacBook-Air:10 veeralagarwal$ vi 10.c
Veerals-MacBook-Air:10 veeralagarwal$ hexdump -C myfile.txt
00000000  43 43 43 43 43 43 43 43  43 43 00 00 00 00 00 00  |CCCCCCCCCC......|
00000010  00 00 00 00 44 44 44 44  44 44 44 44 44 44        |....DDDDDDDDDD|
0000001e

OUTPUT b:
Veerals-MacBook-Air:10 veeralagarwal$ od -c myfile.txt
0000000    C   C   C   C   C   C   C   C   C   C  \0  \0  \0  \0  \0  \0
0000020   \0  \0  \0  \0   D   D   D   D   D   D   D   D   D   D        
0000036
*/
