/*
============================================================================
Name : 12.c
Author : Chaitanya Nemade
Description : Write a C program to find out the opening mode of a file. Use fcntl.
Date: 5th Sept, 2025.
============================================================================
*/



#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd = open("file1.txt", O_RDONLY);   // try O_WRONLY / O_RDWR too
    if (fd < 0) {
        perror("open");
        return 1;
    }

    int flags = fcntl(fd, F_GETFL);
    if (flags == -1) {
        perror("fcntl");
        return 1;
    }

    printf("Raw flags value: %d\n", flags);     //Raw flags value: 32768
	

int accmode = flags & O_ACCMODE;

if (accmode == O_RDONLY) printf("READ ONLY\n");
if (accmode == O_WRONLY) printf("WRITE ONLY\n");
if (accmode == O_RDWR)   printf("READ/WRITE\n");

    close(fd);
    return 0;
}




/*          <=============== OUTPUT ==================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q12$ touch file1.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q12$ ls
file1.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q12$ vim code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q12$ cc code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q12$ ./a.out
Raw flags value: 32768
READ ONLY
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q12$


*/


