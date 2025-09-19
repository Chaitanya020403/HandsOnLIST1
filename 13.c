/*
============================================================================
Name : 13.c
Author : Chaitanya Nemade
Description : Write a C program to wait for a STDIN for 10 seconds using select. Write a proper print statement to verify whether the data is available within 10 seconds or not
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>

#include<time.h>
#include<string.h>

int main()
{

//1) Declare fd_set and timeval structure

fd_set myfds;
struct timeval timelimit;

//2) clear myfds fd_set and insert STDIN (fd=0) in it

FD_ZERO(&myfds);
FD_SET(0,&myfds);

//3) Set time limit

timelimit.tv_sec = 10;
timelimit.tv_usec = 0;

printf("Enter something (u have 10 secod):\n");

int ret = select(0 + 1, &myfds, NULL, NULL, &timelimit);

if(ret == -1){
perror("select");
}
else if(ret == 0 ){
printf("Timeout! No input received.\n");
}

char buffer[100];
        int n = read(0, buffer, sizeof(buffer)-1);  // 0 :- reat from STDIN
        if (n > 0) {
            buffer[n] = '\0';
            printf("You entered: %s\n", buffer);
        }


return 0;
}


/* <============== OUTPUT ============>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q13$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q13$ ./a.out
Enter something (u have 10 secod):
Timeout! No input received.
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q13$ ./a.out
Enter something (u have 10 secod):
hey hello
You entered: hey hello

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q13$ 

*/
