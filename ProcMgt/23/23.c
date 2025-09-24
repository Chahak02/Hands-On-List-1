/*
============================================================================
Name : 23.c
Author : Chahak Agarwal
Description : Write a program to create a Zombie state of the running program.
Date: 28th Aug, 2025.
============================================================================
*/


#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <string.h>
#include <stdio.h>
int main(){
	pid_t pid;

	pid=fork();

	if(pid==0){
		//Child process
		printf("Child Process PId=%d ...\n",getpid());
exit(0); //Child finishes immediately
}

	else if(pid>0){
	//Parent Process
	printf("Parent process (PId=%d),,ChildPID=%d\n",getpid(),pid);
	printf("Sleeping for 30 sec..\n");
	sleep(30);
	printf("Parent exiting\n");
}
return 0;
}

	
/*
OUTPUT:

Parent process (PId=90475),,ChildPID=90476
Sleeping for 30 sec..
Child Process PId=90476 ...
Parent exiting
*/	
