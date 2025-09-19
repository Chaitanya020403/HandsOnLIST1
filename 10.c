/*
============================================================================
Name : 10.c
Author : Chaitanya Nemade
Description : Write a C program to open a file with read write mode, write 10 bytes, move the file pointer by 10 bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<string.h>

int main()
{

int fd = open("File.txt",O_RDWR | O_CREAT | O_TRUNC,0644);

if(fd<0){
perror("open");
return 1;
}

char buff1[] = "This is part 1";
char buff2[] = "This is part 2";

write(fd,buff1,strlen(buff1));

int a = lseek(fd,10,SEEK_CUR);
if(a<0){
perror("lseek");
return 1;
}
else{
printf("Value returned by lseek is: %d",a);
}

write(fd,buff2,strlen(buff2));

close(fd);


return 0;
}

/*       <================= OUTPUT ========================>


chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q10$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q10$ ./a.out
Value returned by lseek is: 24
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q10$ od File.txt 
0000000 064124 071551 064440 020163 060560 072162 030440 000000
0000020 000000 000000 000000 000000 064124 071551 064440 020163
0000040 060560 072162 031040
0000046

*/


