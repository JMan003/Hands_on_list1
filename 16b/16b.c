/*
===============================================================================
Name: 16b.c
Author: John Jose T
Description: Write a program to perform mandatory locking.
a. Implement write lock
b. Implement read lock
Date: 7th September, 2025
===============================================================================
*/


#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <stdio.h>

int main (void) {
        struct flock lock;
        int fd;
        fd = open("db", O_RDWR);
        lock.l_type = F_RDLCK;
        lock.l_whence = SEEK_SET;
        lock.l_start = 0;
        lock.l_len = 0;
        lock.l_pid = getpid();
        printf("Before entering critical section:\n");
        fcntl(fd, F_SETLKW, &lock);
        printf("Inside the critical section: \n");
        printf("Enter to unlock:\n");
        getchar();
        printf("Unlocked\n");
        lock.l_type = F_UNLCK;
	fcntl(fd, F_SETLK, &lock);
	printf("finish\n");
}
