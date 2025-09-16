/*
===============================================================================
Name: 9.c
Author: John Jose T
Description:9. Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change
Date: 2th September, 2025
===============================================================================
*/



#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/stat.h>

int main(int argc, char *argv[]){
	struct stat fileInfo;

	if(argc != 2){
		fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
		exit(1);
	}

	if(stat(argv[1], &fileInfo) < 0){
		perror("stat");
		exit(1);
	}

	printf("File: %s\n", argv[1]);
	printf("1. Inode number: %ld\n", (long) fileInfo.st_nlink);
	printf("2. Number of hard links: %ld\n", (long) fileInfo.st_nlink);
	printf("3. UID: %d\n", fileInfo.st_uid);
	printf("4. GID: %d\n", fileInfo.st_gid);
	printf("5. Size: %ld bytes\n", (long) fileInfo.st_size);
	printf("6. Block size: %ld bytes\n", (long) fileInfo.st_blksize);
	printf("7. Number of blocks: %ld bytes\n", (long) fileInfo.st_blocks);
	printf("8. Time of last access: %s", ctime(&fileInfo.st_atime));
	printf("9. Time of last modification: %s", ctime(&fileInfo.st_mtime));
	printf("10. Time of last status change: %s", ctime(&fileInfo.st_ctime));
	return 0;

}

/*
 * OUTPUT: 
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/9$ gcc 9.c -o info
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/9$ ./info file.txt
File: file.txt
1. Inode number: 1
2. Number of hard links: 1
3. UID: 1000
4. GID: 1000
5. Size: 0 bytes
6. Block size: 4096 bytes
7. Number of blocks: 0 bytes
8. Time of last access: Tue Sep  2 11:01:46 2025
9. Time of last modification: Tue Sep  2 11:01:46 2025
10. Time of last status change: Tue Sep  2 11:01:46 2025
*/
