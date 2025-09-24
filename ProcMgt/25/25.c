/*
============================================================================
Name : 25.c
Author : Chahak Agarwal
Description : Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
                      
Date: 28th Aug, 2025.
============================================================================
*/



#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(){
pid_t c1,c2,c3,wpid;

c1=fork();
if(c1==0)
	{
		write(1,"Child1 running\n",17);
		sleep(2);
		_exit(0);
	}

c2=fork();
if(c2==0){
write(1,"Child2 running\n",17);
sleep(5);
_exit(0);
}

c3=fork();
if(c3==0){
write(1,"Child3 running\n",17);
sleep(6);
_exit(0);
}

wpid=waitpid(c2,NULL,0); /*waitpid() is a blocking call. The parent process will pause its execution and wait specifically for Child2 to terminate. The NULL argument means the parent isn't interested in the child's exit status, and the 0 flag means it will block until the child terminates.*/
if(wpid>0){
write(1,"Parent: Child2 finished\n",25);
}

//Parent may exit before child
write(1,"Parent exit\n",15);
return 0;
}

/*
OUTPUT:

Child1 running
CChild2 running
CChild3 running
PParent: Child2 finished
Parent exit

*/
