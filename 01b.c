/*
============================================================================
Name : 1b.c
Author : Chaitanya P Nemade
Description : Write a C program to implement soft link, hard link, fifo using system call
Date: 5th Sept, 2025.
============================================================================
*/



#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>

int main()
{

int a = link("file1.txt","Hardlink.txt");

if(a<0){
perror("Hardlink");
}
else{
printf("Hardlink created Succesfully \n");
}

int b = symlink("file1.txt","Softlink.txt");

if(b<0){
perror("Softlink");
}
else{
printf("Softlink created Succesfully \n");
}


int c = mkfifo("Pipe1",0666);

if(c<0){
perror("FIFO pipe");
}
else{
printf("FIFO pipe created Succesfully \n");
}


return 0;
}


/*  <============================ OUTPUT ======================================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q1$ echo "This is an original file" > file1.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q1$ ls
 file1.txt 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q1$ vim code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q1$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q1$ ./a.out
Hardlink created Succesfully
Softlink created Succesfully
FIFO pipe created Succesfully 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q1$ ls -l
total 384
-rwxrwxr-x 1 chaitanya chaitanya  16112 Aug 31 19:47  a.out
-rw-rw-r-- 1 chaitanya chaitanya    496 Aug 31 19:46  code.c
-rw-rw-r-- 2 chaitanya chaitanya     25 Aug 31 19:40  file1.txt
-rw-rw-r-- 2 chaitanya chaitanya     25 Aug 31 19:40  Hardlink.txt
prw-rw-r-- 1 chaitanya chaitanya      0 Aug 31 19:47  Pipe1
-rw-rw-r-- 1 chaitanya chaitanya 360789 Aug 31 19:20 'Shell Command.docx'
lrwxrwxrwx 1 chaitanya chaitanya      9 Aug 31 19:47  Softlink.txt -> file1.txt

*/

