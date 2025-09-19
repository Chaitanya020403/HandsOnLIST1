/*
============================================================================
Name : 24.c
Author : Chaitanya Nemade
Description : Write a C program to to create an orphan process.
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
        printf("Child (PID=%d, Parent PID=%d) is going to sleep...\n", getpid(), getppid());
        sleep(10); // parent will die while child sleeps
        printf("Child (PID=%d) woke up. New Parent PID=%d\n", getpid(), getppid());
	printf("Child still running even after original parent died!\n");
	exit(0);
    } else {
        // Parent process
        printf("Parent (PID=%d) created child (PID=%d) and will exit now.\n", getpid(), pid);
        exit(0);  // parent exits immediately
    }

    return 0;
}



/* <================ OUTPUT ===============>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q24$ vim 24.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q24$ cc 24.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q24$ ./a.out 
Parent (PID=19474) created child (PID=19475) and will exit now.
Child (PID=19475, Parent PID=19474) is going to sleep...
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q24$ Child (PID=19475) woke up. New Parent PID=2096
Child still running even after original parent died!


*/
