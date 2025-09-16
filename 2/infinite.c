#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main(){
	pid_t current_pid = getpid();
	printf("%d\n", current_pid);
	while(1){
	}

	return 0;
}


/*Output:
 * john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:/$ cd /proc/14330
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:/proc/14330$ ls -l
total 0
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 arch_status
dr-xr-xr-x  2 john-jose john-jose 0 Aug 20 22:18 attr
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 autogroup
-r--------  1 john-jose john-jose 0 Aug 20 22:18 auxv
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 cgroup
--w-------  1 john-jose john-jose 0 Aug 20 22:18 clear_refs
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 cmdline
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 comm
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 coredump_filter
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 cpu_resctrl_groups
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 cpuset
lrwxrwxrwx  1 john-jose john-jose 0 Aug 20 22:18 cwd -> /home/john-jose/Software_systems/Hands1/2
-r--------  1 john-jose john-jose 0 Aug 20 22:18 environ
lrwxrwxrwx  1 john-jose john-jose 0 Aug 20 22:18 exe -> /home/john-jose/Software_systems/Hands1/2/a.out
dr-x------  2 john-jose john-jose 3 Aug 20 22:18 fd
dr-xr-xr-x  2 john-jose john-jose 0 Aug 20 22:18 fdinfo
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 gid_map
-r--------  1 john-jose john-jose 0 Aug 20 22:18 io
-r--------  1 john-jose john-jose 0 Aug 20 22:18 ksm_merging_pages
-r--------  1 john-jose john-jose 0 Aug 20 22:18 ksm_stat
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 latency
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 limits
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 loginuid
dr-x------  2 john-jose john-jose 0 Aug 20 22:18 map_files
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 maps
-rw-------  1 john-jose john-jose 0 Aug 20 22:18 mem
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 mountinfo
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 mounts
-r--------  1 john-jose john-jose 0 Aug 20 22:18 mountstats
dr-xr-xr-x 59 john-jose john-jose 0 Aug 20 22:18 net
dr-x--x--x  2 john-jose john-jose 0 Aug 20 22:18 ns
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 numa_maps
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 oom_adj
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 oom_score
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 oom_score_adj
-r--------  1 john-jose john-jose 0 Aug 20 22:18 pagemap
-r--------  1 john-jose john-jose 0 Aug 20 22:18 patch_state
-r--------  1 john-jose john-jose 0 Aug 20 22:18 personality
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 projid_map
lrwxrwxrwx  1 john-jose john-jose 0 Aug 20 22:18 root -> /
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 sched
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 schedstat
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 sessionid
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 setgroups
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 smaps
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 smaps_rollup
-r--------  1 john-jose john-jose 0 Aug 20 22:18 stack
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 stat
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 statm
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 status
-r--------  1 john-jose john-jose 0 Aug 20 22:18 syscall
dr-xr-xr-x  3 john-jose john-jose 0 Aug 20 22:18 task
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 timens_offsets
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 timers
-rw-rw-rw-  1 john-jose john-jose 0 Aug 20 22:18 timerslack_ns
-rw-r--r--  1 john-jose john-jose 0 Aug 20 22:18 uid_map
-r--r--r--  1 john-jose john-jose 0 Aug 20 22:18 wchan
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:/proc/14330$ cd task
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:/proc/14330/task$ ls -l
total 0
dr-xr-xr-x 7 john-jose john-jose 0 Aug 20 22:20 14330
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:/proc/14330/task$ 
*/
