/*
===============================================================================
Name: 18.c
Author: John Jose T
Description: Write a program to perform Record locking.
a. Implement write lock
b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

struct record {
        int id;
        char text[80];
};


int main(){
	int fd = open("record.dat", O_RDWR);
	if(fd == -1){
		perror("Error in opening file");
		exit(1);
	}

	int record_num;
	printf("Enter the record number you want to lock (1, 2, or 3): ");
	scanf("%d", &record_num);
	if(record_num < 1 || record_num > 3){
		printf("Invalid record number");
		exit(1);
	}

	int offset = (record_num - 1)*sizeof(struct record);

	struct flock lock;
	int type;
	printf("Do you want a read(input 0) or write(input 1) lock?: ");
	scanf("%d", &type);
	if(type < 0 || type > 1){
		printf("Invalid lock type");
		exit(1);
	}

	if(type == 0){
		lock.l_type = F_RDLCK;
	}
	else{
		lock.l_type = F_WRLCK;
	}
	lock.l_whence = SEEK_SET;
	lock.l_start = offset;
	lock.l_len = sizeof(struct record);

	fcntl(fd, F_SETLKW, &lock);
	printf("Lock acquired for record %d\n", record_num);

	lseek(fd, offset, SEEK_SET);

	if(lock.l_type == F_RDLCK){
		struct record current_record;
		read(fd, &current_record, sizeof(struct record));
		printf("Record %d contains: %s\n", current_record.id, current_record.text);
	}
	else{
		struct record current_record;
		read(fd, &current_record, sizeof(struct record));
		char buff[100];
		printf("Write new text for record %d:\n", record_num);
		scanf("%s", buff);
		strcpy(current_record.text, buff);

		lseek(fd, offset, SEEK_SET);
		write(fd, &current_record, sizeof(struct record));

		fsync(fd);
		printf("Record updated\n");
	}

	lock.l_type = F_UNLCK;
	fcntl(fd, F_SETLK, &lock);
	printf("Lock released.\n");

	close(fd);
	return 0;
}

/*OUTPUT:
 *
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/18$ ./a.out
Enter the record number you want to lock (1, 2, or 3): 2
Do you want a read(input 0) or write(input 1) lock?: 1
Lock acquired for record 2
Write new text for record 2:
Nice
Record updated
Lock released.
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/18$ ./a.out
Enter the record number you want to lock (1, 2, or 3): 2
Do you want a read(input 0) or write(input 1) lock?: 0
Lock acquired for record 2
Record 2 contains: Nice
Lock released.

*/
