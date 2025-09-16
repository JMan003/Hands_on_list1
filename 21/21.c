/*
===============================================================================
Name: 21.c
Author: John Jose T
Description: Write a program, call fork and print the parent and child process id.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>

int main(){
	pid_t process_id;

	process_id = fork();

	if(process_id < 0){
		fprintf(stderr, "Error: Fork failed.\n");
		return 1;
	}

	else if(process_id == 0){
		printf("Executing child process: \n");
		printf("Child PID: %d\n", getpid());
		printf("Parent PID: %d\n\n", getppid());
	}

	else{
		printf("Executing parent process: \n");
		printf("Parent PID: %d\n", getpid());
	}

	return 0;
}

/*
 * OUTPUT:
 
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/21$ ./a.out
Executing parent process:
Parent PID: 6796
Executing child process:
Child PID: 6797
Parent PID: 6796
*/
