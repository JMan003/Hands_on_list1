/*
===============================================================================
Name: 26b.c
Author: John Jose T
Description: Write a program to execute an executable program.
a. use some executable program
b. pass some input to an executable program. (for example execute an executable of $./a.out name)
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	printf(" ---Parent process starting (PID: %d) ---\n", getpid());

	pid_t pid = fork();

	if(pid < 0){
		perror("fork");
		return 1;
	}

	if(pid == 0){
		printf(" Child is executing './argument_printer' with arguments...\n");
		execl("./argument_printer", "argument_printer", "hello", "world", "from_exec", NULL);

		perror("execl");
		return 1;
	}

	else{
		wait(NULL);
		printf("---Parent process: Child has finished---\n");
	}

	return 0;
}

/*
 * OUTPUT:
 *
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/26$ gcc argument_printer.c -o argument_printer
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/26$ vim 26b.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/26$ gcc 26b.c -o 26b
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/26$ ./26b
 ---Parent process starting (PID: 10512) ---
 Child is executing './argument_printer' with arguments...

+++ Executed process starting +++
This program recieved 4 arguments:
 argv[0]: argument_printer
 argv[1]: hello
 argv[2]: world
 argv[3]: from_exec
+++ Executed program finished +++

---Parent process: Child has finished---
*/
