/*
============================================================================
Name : 4.c
Author : Chaitanya Nemade
Description : Write a C program to open an existing file with read write mode.
Date: 5th Sept, 2025.
============================================================================
*/



#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>

int main(){

int fd = open("file.txt",O_RDWR | O_CREAT  | O_EXCL,0644);

if(fd<0){
perror("open");
return 1;
}
else{
printf("File opend succesfully \n Its fd = %d \n",fd);
}

char buffer[100];

int n  = read(fd,buffer,100);

if(n<0){
perror("read");
return 1;
}

buffer[n] = '\0';


printf("data read : %s",buffer);




return 0;
}

/*
  <====== OUTPUT ========> 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q4$ vim code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q4$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q4$ ./a.out
open: File exists
 
 * */
