/*
===============================================================================
Name: 11b.c
Author: John Jose T
Description:Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
a. use dup
b. use dup2
c. use fcntl
Date: 7th September, 2025
===============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd = open("file.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

	if(fd == -1){
		printf("Error in opening file");
	}

	int specific_fd = 5; 

	//Used to assign a specific fd value
	dup2(fd, specific_fd);

	write(fd, "Hello ", 6);
	write(specific_fd, "World!\n", 8);

	close(fd);
	close(specific_fd);
}

/*OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/11$ gcc 11b.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/11$ ./a.out
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/11$ cat file.txt
Hello World!
*/
