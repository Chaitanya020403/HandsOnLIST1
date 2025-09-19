/*
============================================================================
Name : 11c.c
Author : Chaitanya Nemade
Description : Write a C program to duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not. Use fcntl()
Date: 5th Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd = open("file3.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    int dupfd = fcntl(fd, F_DUPFD, 5);   // new fd >= 5
    if (dupfd < 0) {
        perror("fcntl");
        return 1;
    }

    write(fd, "111\n", 4);
    write(dupfd, "222\n", 4);

    close(fd);
    close(dupfd);
    return 0;
}




/* <=============== OUTPUT ======================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cat file3.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cc code3.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ ./a.out
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cat file3.txt 
111
222
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ 

*/
