/*
============================================================================
Name : 3.c
Author : Chaitanya Nemade
Description : Write a C program to create a file and print the file descriptor value.
Date: 5th Sept, 2025.
============================================================================
*/





#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>

int main(){

	int fd = creat("file.txt",0644);

	if(fd<0){
	perror("creat");
	return 1;
	}

	printf("File Discriptor is : %d",fd);
	close(fd);



return 0;
}


/*   ===== Output=====
 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q3$ vim code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q3$ cc code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q3$ ./a.out
File Discriptor is : 3
*/
