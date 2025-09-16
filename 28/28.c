/*
===============================================================================
Name: 28.c
Author: John Jose T
Description: Write a program to get maximum and minimum real time priority.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <sched.h>
#include <stdlib.h>

int main(){
	int max_priority, min_priority;

	max_priority = sched_get_priority_max(SCHED_FIFO);
	if(max_priority == -1){
		perror("sched_get_priority_max for FIFO");
		exit(EXIT_FAILURE);
	}

	min_priority = sched_get_priority_min(SCHED_FIFO);
	if(min_priority == -1){
		perror("sched_get_priority_min for FIFO");
		exit(EXIT_FAILURE);
	}

	printf("For SCHED_FIFO policy: \n");
	printf(" Maximum real-time priority: %d\n", max_priority);
	printf(" Minimum real-time priority: %d\n", min_priority);

	max_priority = sched_get_priority_max(SCHED_RR);
        if(max_priority == -1){
                perror("sched_get_priority_max for RR");
                exit(EXIT_FAILURE);
        }

        min_priority = sched_get_priority_min(SCHED_RR);
        if(min_priority == -1){
                perror("sched_get_priority_min for RR");
                exit(EXIT_FAILURE);
        }

        printf("For SCHED_RR policy: \n");
        printf(" Maximum real-time priority: %d\n", max_priority);
        printf(" Minimum real-time priority: %d\n", min_priority);

	return 0;
}

/*
 * OUTPUT:
 *
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/28$ ./a.out
For SCHED_FIFO policy: 
 Maximum real-time priority: 99
 Minimum real-time priority: 1
For SCHED_RR policy: 
 Maximum real-time priority: 99
 Minimum real-time priority: 1
*/
