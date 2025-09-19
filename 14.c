/*
============================================================================
Name : 14.c
Author : Chaitanya Nemade
Description : Write a C program to find the type of a file.
a. Input should be taken from command line.
b. program should be able to identify any type of a file.
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<sys/stat.h>

int main(int argc, char *argv[]){

if(argc != 2){
printf("Usage : %s code.c",argv[0]);
return 1;
}

struct stat fileKiInfo;

int a = lstat(argv[1] , &fileKiInfo);

if(a<0){
perror("lstat");
return 1;
}

if (S_ISREG(fileKiInfo.st_mode))
        printf("Regular file\n");
    
else if (S_ISDIR(fileKiInfo.st_mode))
        printf("Directory\n");

else if (S_ISLNK(fileKiInfo.st_mode))
        printf("Symbolic link\n");
    
else if (S_ISCHR(fileKiInfo.st_mode))
        printf("Character device\n");
    
else if (S_ISBLK(fileKiInfo.st_mode))
        printf("Block device\n");
    
else if (S_ISFIFO(fileKiInfo.st_mode))
        printf("FIFO (named pipe)\n");
    
else if (S_ISSOCK(fileKiInfo.st_mode))
        printf("Socket\n");
    
else
  printf("Unknown file type\n");

return 0;
}



/*  <==================== Output =====================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q14$ ls
a.out  code.c  file.txt  rough
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q14$ cc code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q14$ ./a.out
Usage : ./a.out code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q14$ ./a.out file.txt
Regular file
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q14$ ./a.out rough
Directory
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q14$ ./a.out /dev/sda
Block device

*/
