/*
============================================================================
Name : 20.c
Author : Chahak Agarwal
Description : gi
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/time.h>
#include <sys/resource.h>

int main(){
	int p=10;
	pid_t pid=getpid();
	printf("PId = %d\n",pid);
	p=getpriority(PRIO_PROCESS,0); // 0 : current process
	printf("Before changing:\n");
	printf("Current priority : %d\n",p);
	//sleep(40);
	//Increase nice value by 5 (lower priority)
	/*int newp=nice(5);
	printf("After changing nice(5):\n");
	p=getpriority(PRIO_PROCESS,0);
	printf("Changed Priority : %d\n",newp);
	return 0;*/
}
/* OUTPUT:
Veerals-MacBook-Air:20 veeralagarwal$ ./20
PId = 90988
Before changing:
Current priority : 0
Veerals-MacBook-Air:20 veeralagarwal$ nice -n 50 ./20
PId = 90988
Before changing:
Current priority : 20
After changing nice(50):
Changed Priority : 50
*/


/*
Terminal - 1
./a.out
*/
/*
Terminal - 2  
nice -n 5 ./a.out
sudo nice -n -5 ./a.out
*/
