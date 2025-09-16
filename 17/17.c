/*
===============================================================================
Name: 17.c
Author: John Jose T
Description: Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>


int main(){
	int fd = open("ticket.txt", O_RDWR);

	struct flock lock;
	lock.l_type = F_WRLCK;
	lock.l_whence = SEEK_SET;
	lock.l_start = 0;
	lock.l_len = 0;

	fcntl(fd, F_SETLKW, &lock);
	printf("Lock acquired\n");

	char buf[16];
	ssize_t bytes_read = read(fd, buf, sizeof(buf)-1);
	buf[bytes_read] = '\0';
	int num = atoi(buf);
	num++;
	printf("The new ticket number is : %d\n", num);
	lseek(fd, 0, SEEK_SET);
	char buf2[16];
	sprintf(buf2, "%d", num);
	write(fd, buf2, strlen(buf2));

	lock.l_type = F_UNLCK;
	fcntl(fd, F_SETLK, &lock);
	printf("Lock released\n");
	close(fd);
}

/*
 * OUTPUT:
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/17$ ./a.out
Lock acquired
The new ticket number is : 2
Lock released
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/17$ ./a.out
Lock acquired
The new ticket number is : 3
Lock released
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/17$ ./a.out
Lock acquired
The new ticket number is : 4
Lock released
*/


