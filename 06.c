/*
============================================================================
Name : 6.c
Author : Chaitanya Nemade
Description : Write a C program to take input from STDIN and display on STDOUT. Use only read/write system calls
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
	
	char buffer[100];
	int n;

	// 0 :- Is a Standard Input
	
	n = read(0,buffer,100);

	if(n<0){
	perror("read");
	return 1;
	}

	buffer[n] = '\0';
	
	// 1:- is Standard Output
	
	write(1,"The string you entered is : \n",30);
	write(1,buffer,strlen(buffer));

	return 0;
}


/*   <============= OUTPUT =================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q6$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q6$ ./a.out 
Something i have to write

The string you entered is : 
Something i have to write

*/
