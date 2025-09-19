/*
============================================================================
Name : .c
Author : Chaitanya Nemade
Description : Write a C program to
Date: 5th Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main (int argc, char* argv[]) {

	if(argc !=  2){
		perror("ERROR: priority missing !!\n");
		exit(1);
	}

	int new_priority = atoi(argv[1]);
	int priority = nice(0);

	printf("Current Priority: %d\n", priority);
	priority = nice(new_priority);
	printf("New Priority:  %d\n", priority);
    
    return 0;
}



/* <================ OUTPUT ===============>
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q20$ cc 20.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q20$ ./a.out
ERROR: priority missing !!
: Success
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q20$ ./a.out 2
Current Priority: 0
New Priority:  2
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q20$ 

*/
