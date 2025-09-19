/*
============================================================================
Name : 21.c
Author : Chaitanya Nemade
Description : Write a C program to call fork and print the parent and child process id.
Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
pid_t pid;
pid=fork();

if(pid<0){
perror("fork fail");
return 1;
}

if(pid==0){
printf("[Child]\nChild process id: %d\n Parent Process id: %d\n",getpid(),getppid());
}
else{
printf("[Parent]\nChild process id: %d\n Parent Process id: %d\n",pid,getpid());
}

return 0;
}





/* <================ OUTPUT ===============>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q21$ ls
21.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q21$ cc 21.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q21$ ./a.out 
[Parent]
Child process id: 17727
 Parent Process id: 17726
[Child]
Child process id: 17727
 Parent Process id: 17726


*/
