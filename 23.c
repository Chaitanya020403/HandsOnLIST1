/*
============================================================================
Name : 23.c
Author : Chaitanya Nemade
Description : Write a C program to create a Zombie state of the running program.
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        // Child process
        printf("Child process (PID=%d) is exiting...\n", getpid());
        exit(0);
    } else {
        // Parent process
        printf("Parent process (PID=%d) created child (PID=%d)\n", getpid(), pid);
        printf("Parent is sleeping...\n");
        sleep(90);

        printf("Parent finished sleeping.\n");
    }

    return 0;
}



/* <================ OUTPUT ===============>

(Terminal 1)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q23$ cc 23.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q23$ ./a.out
Parent process (PID=18725) created child (PID=18726)
Parent is sleeping...
Child process (PID=18726) is exiting...
 
   
   
(Terminal 2)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q23$ ps -o pid,ppid,state,cmd -p 18784
    PID    PPID S CMD
  18784   18783 Z [a.out] <defunct>


//Here Z indicates zombie process

*/
