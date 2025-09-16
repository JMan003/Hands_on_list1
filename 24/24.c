/*
===============================================================================
Name: 24.c
Author: John Jose T
Description: Write a program to create an orphan process.
Date: 7th September, 2025
===============================================================================
*/


#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <stdio.h>


int main(){
	pid_t pid = fork();

	if(pid > 0){
		printf("Parent Process: My PID is %d.\n", getpid());
		printf("Parent Process: I am exiting now.\n");
		exit(0);
	}

	else if (pid == 0){
		printf("Child Process: My PID is %d.\n", getpid());
		printf("Child Process: My initial parent's PID is %d.\n", getppid());

		sleep(10);

		printf("\n---Child After Parent Exited---\n");
		printf("Child Process: My new parent's PID is %d.\n", getppid());
		printf("Child Process: Exiting now.\n");
	}

	else{
		perror("fork");
		return 1;
	}

	return 0;

}

/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/24$ ./a.out
Parent Process: My PID is 5406.
Parent Process: I am exiting now.
Child Process: My PID is 5407.
Child Process: My initial parent's PID is 5406.

---Child After Parent Exited---
Child Process: My new parent's PID is 1531.
Child Process: Exiting now.

*/
