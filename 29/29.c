/*
===============================================================================
Name: 29.c
Author: John Jose T
Description: Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO, SCHED_RR).
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <errno.h>

const char* get_policy_name(int policy){
	switch (policy){
		case SCHED_OTHER: return "SCHED_OTHER (standard)";
		case SCHED_FIFO: return "SCHED_FIFO (real time)";
		case SCHED_RR: return "SCHED_RR (real time)";
		default: return "Unknown";
	}
}


int main(){
	pid_t pid = getpid();
	int current_policy;
	struct sched_param sp;

	current_policy = sched_getscheduler(pid);
	if(current_policy == -1){
		perror("sched_getscheduler");
		exit(EXIT_FAILURE);
	}
	printf("Initial scheduling policy for PID %d is: %s\n", pid, get_policy_name(current_policy));

	printf("Attempting to set to FIFO...\n");
	sp.sched_priority = sched_get_priority_min(SCHED_FIFO);
	if(sp.sched_priority == -1){
		perror("sched_get_priority_min");
		exit(EXIT_FAILURE);
	}

	if(sched_setscheduler(pid, SCHED_FIFO, &sp) == -1){
		perror("sched_setscheduler failed for fifo");
	}

	current_policy = sched_getscheduler(pid);
	printf("Current scheduling policy is now: %s\n", get_policy_name(current_policy));

	printf("Attempting to set to RR...\n");
        sp.sched_priority = sched_get_priority_min(SCHED_RR);
        if(sp.sched_priority == -1){
                perror("sched_get_priority_min");
                exit(EXIT_FAILURE);
        }

        if(sched_setscheduler(pid, SCHED_RR, &sp) == -1){
                perror("sched_setscheduler failed for fifo");
        }

        current_policy = sched_getscheduler(pid);
        printf("Current scheduling policy is now: %s\n", get_policy_name(current_policy));

	return 0;
}

/*
 * OUTPUT:
 *
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/29$ sudo ./a.out
[sudo] password for john-jose: 
Initial scheduling policy for PID 13147 is: SCHED_OTHER (standard)
Attempting to set to FIFO...
Current scheduling policy is now: SCHED_FIFO (real time)
Attempting to set to RR...
Current scheduling policy is now: SCHED_RR (real time)
*/
