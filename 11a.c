/*
============================================================================
Name : 11a.c
Author : Chaitanya Nemade
Description : Write a C program to duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not. Use dup()
Date: 5th Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd = open("file1.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    int dupfd = dup(fd);   // duplicate fd
    if (dupfd < 0) {
        perror("dup");
        return 1;
    }

    write(fd, "AAA\n", 4);
    write(dupfd, "BBB\n", 4);

    close(fd);
    close(dupfd);
    return 0;
}



/* <======================= OUTPUT ==============================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cat file1.txt 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cc code1.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ ./a.out
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cat file1.txt 
AAA
BBB
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ 

*/
