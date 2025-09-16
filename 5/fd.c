/*
===============================================================================
Name: fd.c
Author: John Jose T
Description: Write a program to create five new files with infinite loop. Execute the program in the background and check the file descriptor table at /proc/pid/fd.
Date: 25th August, 2025
===============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd[5];
	char *arr[5] = {
		"f1.txt",
		"f2.txt",
		"f3.txt",
		"f4.txt",
		"f5.txt"
	};

	for(int i = 0; i < 5; i++){
		fd[i] = open(arr[i], O_CREAT | O_RDWR, 0644);
		if(fd[i] == -1){
			perror("Error opening file\n");
			exit(1);
		}
		else{
			printf("Opened %s with file descriptor %d\n", arr[i], fd[i]);
		}
	}

	while(1);
	sleep(2);
}


/*
OUTPUT:
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/5$ ./a.out &
[2] 8916
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/5$ Opened f1.txt with file descriptor 3
Opened f2.txt with file descriptor 4
Opened f3.txt with file descriptor 5
Opened f4.txt with file descriptor 6
Opened f5.txt with file descriptor 7


john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/5$ cd /proc/8916/fd
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:/proc/8916/fd$ ls -l
total 0
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 0 -> /dev/pts/0
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 1 -> /dev/pts/0
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 2 -> /dev/pts/0
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 3 -> /home/john-jose/Software_systems/Hands1/5/f1.txt
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 4 -> /home/john-jose/Software_systems/Hands1/5/f2.txt
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 5 -> /home/john-jose/Software_systems/Hands1/5/f3.txt
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 6 -> /home/john-jose/Software_systems/Hands1/5/f4.txt
lrwx------ 1 john-jose john-jose 64 Aug 25 17:07 7 -> /home/john-jose/Software_systems/Hands1/5/f5.txt

*/
