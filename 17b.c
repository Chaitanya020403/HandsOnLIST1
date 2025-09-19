/*
============================================================================
Name : 17b.c
Author : Chaitanya Nemade
Description : Write a C program to to simulate online ticket reservation.
Write a separate program, to open the file, implement write lock, read the ticket number, increment the number and print the new ticket number then close the file.
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
int fd = open("tickets.txt", O_RDWR);
if(fd<0){
perror("open");
return 1;
}

// first acquire lock on file

struct flock fl;
fl.l_type = F_WRLCK;
fl.l_whence = SEEK_SET;
fl.l_start = 0;
fl.l_len = 0;

int a  = fcntl(fd,F_SETLKW,&fl);
if(a==-1){
perror("fcntl");
close(fd);
return 1;
}

//now that lock is acuquired we can read and write into fle

char buff[32];

	// (1) READ from ticket.txt

lseek(fd,0,SEEK_SET);
int b = read(fd,buff,sizeof(buff)-1);
if(b==-1){
perror("READ");
close(fd);
return 1;
}
buff[b]='\0';

	// (2) Convert string to int and increment
int tickets = atoi(buff);
tickets++;

	// (3) now write the new ticket value to tickets.txt

lseek(fd,0,SEEK_SET);
ftruncate(fd,0);
int len = sprintf(buff,"%d\n",tickets);
int c = write(fd,buff,len);
if(c<0){
perror("write");
close(fd);
return 1;
}

printf("ticket reserved: %d\n",tickets);

//unlock the file or release the lock
fl.l_type = F_UNLCK;
fcntl(fd,F_SETLK,&fl);

close(fd);
return 0;
}

/* <============================== OUTPUT ==================================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ cc reserve_ticket.c -o r1
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ ./r1
ticket reserved: 101
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ 

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ cc reserve_ticket.c -o r2
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ ./r2
ticket reserved: 102
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$


*/
