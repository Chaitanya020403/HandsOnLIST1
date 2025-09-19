/*
============================================================================
Name : 16b.c
Author : Chaitanya Nemade
Description : Write a C program to implement read lock
Date: 5th Sept, 2025.
============================================================================
*/



#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>

int main()
{
int fd = open("myfile.txt",O_RDONLY);
if(fd<0){
perror("open");
return 1;
}


struct flock fl;
fl.l_type = F_RDLCK;
fl.l_whence = SEEK_SET;
fl.l_start = 0;
fl.l_len = 0;

int a;

a = fcntl(fd,F_SETLKW,&fl);

if(a<0){
perror("fcntl - read lock");
close(fd);
return 1;
}

printf("\n READ lock acquired press 'enter' to release \n");
getchar();

fl.l_type = F_UNLCK;

a = fcntl(fd,F_SETLKW,&fl);

if(a<0){
perror("fcntl - read lock");
close(fd);
return 1;
}

close(fd);
return 0;
}





/* <================================= OUTPUT ===================================>

(Terminal 1)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ vim _16b.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ cc _16b.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ ./a.out
READ lock acquired press 'enter' to release

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$

(Terminal 2)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ vim _16b.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ cc _16b.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ ./a.out
READ lock acquired press 'enter' to release

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$

(Terminal 3)
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ cc _16a.c   // _16a.c implements a write lock hence it must wait
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q16$ ./a.out

*/
