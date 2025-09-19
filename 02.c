/*
============================================================================
Name : .c
Author : Chaitanya Nemade
Description : Write a C program to implement infinite loop
Date: 5th Sept, 2025.
============================================================================
*/ 



#include<stdio.h>
#include<unistd.h>

int main(){

while(1){

sleep(1);
}

return 0;
}


/*       <========================== OUTPUT ================================>


chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ vim code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ ./a.out &
[1] 15982
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ jobs
[1]+  Running                 ./a.out &
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ ps
    PID TTY          TIME CMD
   3631 pts/0    00:00:00 bash
  15982 pts/0    00:00:00 a.out
  16003 pts/0    00:00:00 ps
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ ls /proc/15982
arch_status  cmdline             environ  ksm_merging_pages  maps        ns             patch_state  sessionid     statm           timerslack_ns
attr         comm                exe      ksm_stat           mem         numa_maps      personality  setgroups     status          uid_map
autogroup    coredump_filter     fd       latency            mountinfo   oom_adj        projid_map   smaps         syscall         wchan
auxv         cpu_resctrl_groups  fdinfo   limits             mounts      oom_score      root         smaps_rollup  task
cgroup       cpuset              gid_map  loginuid           mountstats  oom_score_adj  sched        stack         timens_offsets
clear_refs   cwd                 io       map_files          net         pagemap        schedstat    stat          timers
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ cat /proc/15982/cmdline
./a.outchaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ cat /proc/15982/status
Name:	a.out
Umask:	0002
State:	S (sleeping)
Tgid:	15982
Ngid:	0
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ ls -l /proc/15982/fd
total 0
lrwx------ 1 chaitanya chaitanya 64 Aug 31 20:16 0 -> /dev/pts/0
lrwx------ 1 chaitanya chaitanya 64 Aug 31 20:16 1 -> /dev/pts/0
lrwx------ 1 chaitanya chaitanya 64 Aug 31 20:16 2 -> /dev/pts/0
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ kill 15982
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ jobs
[1]+  Terminated              ./a.out
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q2$ ps
    PID TTY          TIME CMD
   3631 pts/0    00:00:00 bash
  16340 pts/0    00:00:00 ps



*/
