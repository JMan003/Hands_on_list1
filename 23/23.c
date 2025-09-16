/*
===============================================================================
Name: 23.c
Author: John Jose T
Description: Write a program to create a Zombie state of the running program.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main(){
	pid_t child_pid = fork();

	if(child_pid > 0){
		printf("Parent PID : %d\n", getpid());
		printf("Parent process sleeping for 20 seconds.\n");

		sleep(20);

		printf("Parent process woke up\n");
	}

	else if(child_pid == 0){
		printf("Child process PID is %d and is exiting now.\n", getpid());
		
		exit(0);
	}

	else{
		perror("fork");
		return 1;
	}

	return 0;

}

/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/22$ ./zombie_test & sleep 1 && ps -elf | grep "[z]ombie_test"
[3] 7822
Parent PID : 7822
Parent process sleeping for 20 seconds.
Child process PID is 7824 and is exiting now.
0 S john-jo+    7822    3831  0  80   0 -   670 hrtime 19:46 pts/0    00:00:00 ./zombie_test
1 Z john-jo+    7824    7822  0  80   0 -     0 -      19:46 pts/0    00:00:00 [zombie_test] <defunct>
Parent process woke up
