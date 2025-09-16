/*
===============================================================================
Name: 20.c
Author: John Jose T
Description: Find out the priority of your running program. Modify the priority with nice command.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){
	printf("Process started with PID: %d\n", getpid());

	while(1){
		sleep(1);
	}

	return 0;
}


/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/20$ ./a.out &
[1] 6401
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/20$ Process started with PID: 6401

john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Desktop$ ps -l -p 6401
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 S  1000    6401    3831  0  80   0 -   670 hrtime pts/0    00:00:00 a.out


john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/20$ nice -n 15 ./a.out &
[2] 6448
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/20$ Process started with PID: 6448


john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Desktop$ ps -l -p 6448
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 S  1000    6448    3831  0  95  15 -   670 hrtime pts/0    00:00:00 a.out

*/
