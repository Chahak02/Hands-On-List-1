/*
============================================================================
Name : 5.c
Author : Chahak Agarwal
Description : Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.

Date: 28th Aug, 2025.
============================================================================
*/
/*
NOTE:
 On Linux, we can check open file descriptors in /proc/<pid>/fd.
On macOS, there is no /proc filesystem.
Instead, you can use the lsof -p <pid> command to list open file descriptors.*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
	int fd[5];
	char fname[20];
	char buf[50];
	//Create 5 files
	for(int i=0;i<5;i++){
	snprintf(fname,sizeof(fname), " file%d.txt",i+1);
	fd[i]=open(fname,O_CREAT | O_RDWR,0644);
int len = snprintf(buf, sizeof(buf), "This is file %d\n", i+1);
	write(fd[i],buf,len);
}
	//Infinite loop to keep process alive
	while(1){
		sleep(1);
	}

	return 0;
}

/*

OUTPUT:
Veerals-MacBook-Air:5 veeralagarwal$ gcc  5.c -o 5
Veerals-MacBook-Air:5 veeralagarwal$ ./5
^C
Veerals-MacBook-Air:5 veeralagarwal$ ./5 &
[1] 95403
Veerals-MacBook-Air:5 veeralagarwal$ lsof -p 95403
COMMAND   PID          USER   FD   TYPE DEVICE SIZE/OFF                NODE NAME
5       95403 veeralagarwal  cwd    DIR   1,14      288             8494729 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5
5       95403 veeralagarwal  txt    REG   1,14    33552             8495539 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5/5
5       95403 veeralagarwal  txt    REG   1,14  2289328 1152921500312524573 /usr/lib/dyld
5       95403 veeralagarwal    0u   CHR   16,0 0t205423                 829 /dev/ttys000
5       95403 veeralagarwal    1u   CHR   16,0 0t205423                 829 /dev/ttys000
5       95403 veeralagarwal    2u   CHR   16,0 0t205423                 829 /dev/ttys000
5       95403 veeralagarwal    3u   REG   1,14       15             8495543 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5/ file1.txt
5       95403 veeralagarwal    4u   REG   1,14       15             8495544 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5/ file2.txt
5       95403 veeralagarwal    5u   REG   1,14       15             8495545 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5/ file3.txt
5       95403 veeralagarwal    6u   REG   1,14       15             8495546 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5/ file4.txt
5       95403 veeralagarwal    7u   REG   1,14       15             8495547 /Users/veeralagarwal/Desktop/SS/Hands_On_List/5/ file5.txt

*/

