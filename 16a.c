/*
============================================================================
Name : 16a.c
Author : Chaitanya Nemade
Description : Write a C program to implement write lock
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>

int main(){

int fd = open("myfile.txt", O_RDWR | O_CREAT,0644);
if (fd < 0) { 
        perror("open"); 
        return 1; 
    }

struct flock fl;

fl.l_type = F_WRLCK;
fl.l_whence = SEEK_SET;
fl.l_start = 0;
fl.l_len = 0;

int a;

a = fcntl(fd, F_SETLKW, &fl);
if(a==-1)
{
perror("fcntl - write lock");
close(fd);
return 1;
}

printf("lock acquired Succesfully");
getchar();

fl.l_type = F_UNLCK;
a = fcntl(fd, F_SETLK, &fl);
if(a==-1){
perror("fcntl - unlock");
}


close(fd);
return 0;
}

/*    <=================== OUTPUT ==================>
 
(Terminal 1)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ cc _16a.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ ./a.out
lock acquired Succesfully
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$  

(Terminal 2)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ cc _16a.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ ./a.out


*/
