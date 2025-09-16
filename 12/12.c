/*
===============================================================================
Name: 12.c
Author: John Jose T
Description: Write a program to find out the opening mode of a file. Use fcntl.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd = open("file.txt", O_CREAT | O_RDONLY | O_TRUNC, 0644);

	if(fd == -1){
		perror("Error in opening file.");
		exit(1);
	}

	int flags = fcntl(fd, F_GETFL);

	int access_mode = flags & O_ACCMODE;

	if(access_mode == O_RDONLY){
		printf("Access mode is Read only.\n");
	}
	else if(access_mode == O_WRONLY){
		printf("Access mode is write only\n");
	}
	else if(access_mode == O_RDWR){
		printf("Access mode is Read-Write mode\n");
	}
	else{
		printf("Unknown acces mode\n");
	}
}

/*OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/12$ gcc 12.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/12$ ./a.out
Access mode is Read only.
*/
	
