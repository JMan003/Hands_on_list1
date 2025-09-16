/*
===============================================================================
Name: 13.c
Author: John Jose T
Description: Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	fd_set read_fds;

	FD_ZERO(&read_fds);
	FD_SET(STDIN_FILENO, &read_fds);

	printf("Monitoring STDIN for 10 seconds...\n");

	struct timeval time;
	time.tv_sec= 10;
	time.tv_usec = 0;

	int result = select(1, &read_fds, NULL, NULL, &time);

	if(result == -1){
		perror("An error has occured\n");
		exit(1);
	}
	else if(result == 0){
		printf("Timeout was reached!\n");
	}
	else if(result > 0){
		printf("Data is available.\n");
	}

}

/* OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/13$ gcc 13.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/13$ ./a.out
Monitoring STDIN for 10 seconds...
Timeout was reached!
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/13$ ./a.out
Monitoring STDIN for 10 seconds...
Hello
Data is available.
*/
