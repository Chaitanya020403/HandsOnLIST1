/*
============================================================================
Name : 11b.c
Author : Chaitanya Nemade
Description : Write a C program to duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not. Use dup2()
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


int fd = open("file2.txt",O_WRONLY | O_CREAT | O_TRUNC, 0644);

if(fd<0){
perror("fd");
return 1;
}

int newfd = dup2(fd,10);   //made a fd = 10 point to same fd of "file2.txt"

if(newfd<0){
perror("newfd");
close(fd);
return 1;

}

write(fd,"AAA\n",4);

write(newfd,"BBB\n",4);


printf("\n Program Sucessfull \n");

close(fd);
close(newfd);

return 0;
}



/*   <========================= OUTPUT ===================================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ echo "this is first line" > file2.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cat file2.txt 
this is first line
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ vim code2.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cc code2.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ ./a.out
Program Sucessfull 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q11$ cat file2.txt 
AAA
BBB


*/
