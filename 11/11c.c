/*
===============================================================================
Name: 11c.c
Author: John Jose T
Description: Write a program to open a file, duplicate the file descriptor and append the file with both the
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
	int fd = open("file.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);

	if(fd == -1){
		printf("Error in opening file");
	}

	int new_fd = fcntl(fd, F_DUPFD, 0);
	//0 is used to indicate that the minimum available value of fd is to be used
	write(fd, "Hi ", 3);
        write(new_fd, "World!\n", 8);

	close(fd);
	close(new_fd);
}

/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/11$ gcc 11c.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/11$ ./a.out
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/11$ cat file.txt
Hi World!
*/

