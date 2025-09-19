/*
============================================================================
Name : 19.c
Author : Chaitanya Nemade
Description : Write a C program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <time.h>

int main() {
    clock_t start, end;
    double time_taken;

    start = clock();

    getpid();  // system call

    end = clock();

    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("Time taken for getpid() = %f seconds\n", time_taken);

    return 0;
}



/* <================ OUTPUT ===============>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q19$ vim 19.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q19$ cc 19.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q19$ ./a.out
Time taken for getpid() = 0.000010 seconds

*/
