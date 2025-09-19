/*
============================================================================
Name : 17a.c
Author : Chaitanya Nemade
Description : Write a C program to simulate online ticket reservation.
Write a program to open a file, store a ticket number and exit.
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{

int fd = open("tickets.txt",O_RDWR | O_CREAT | O_TRUNC,0644);
if(fd<0){
perror("open");
return 1;
}

char buff[32];
int len = sprintf(buff,"%d\n",100);

int a = write(fd,buff,len);

if(a<0){
perror("write");
close(fd);
return 1;
}

close(fd);
printf("Ticket file initialized with 100.\n");

return 0;
}


/*     <===================== OUTPUT =================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ ls
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ vim init_ticket.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ cc init_ticket.c -o init_ticket
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ ./init_ticket 
Ticket file initialized with 100.
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q17$ ls
init_ticket  init_ticket.c  tickets.txt

*/
