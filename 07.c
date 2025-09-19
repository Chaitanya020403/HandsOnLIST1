/*
============================================================================
Name : 7.c
Author : Chaitanya Nemade
Description : Write a C program to copy file1 into file2 ($cp file1 file2).
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<string.h>

int main(){

int fd1;
int fd2;

char buffer[100];

fd1 = open("file1.txt",O_RDONLY,0644);

if(fd1<0){
perror("open file1");
return 1;
}

int n = read(fd1,buffer,100);

if(n<0){
perror("read fd1");
close(fd1);
}

buffer[n]='\0';

fd2 = open("file2.txt",O_RDWR | O_CREAT | O_TRUNC, 0644);

if(fd2<0){
perror("open file2");
close(fd1);
}

int m = write(fd2,buffer,strlen(buffer));

if(m<0){
perror("write in fd2");
close(fd1);
close(fd2);
}

printf("Program Complete");
close(fd1);
close(fd2);

return 0;
}






/*    <==================== OUTPUT ==========================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ echo "Content of file 1" > file1.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ ls
file1.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ vim code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ ./a.out
Program Completechaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ ls
a.out  code.c  file1.txt  file2.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ cat file1.txt 
Content of file 1
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q7$ cat file2.txt 
Content of file 1



*/
