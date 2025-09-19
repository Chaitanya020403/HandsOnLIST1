/*
  **********************************************************************************************************

  Name         : 26.c
  Author       : Chaitanya Nemade
  Description  : Program to execute an executable program.
                   a. use some executable program
                   b. pass some input to an executable program. (for example execute an executable of $./a.out name)
  Date         : 06 Sept, 2025

  ********************************************************************************************************
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main () {
    char* name = "Heisenberg";
    execl("./a.out", "./a.out", name, NULL);

    perror("execl");
	return 0;
}


/*
 ********************************************** OUTPUT ***********************************************
    
    /Documents/system_programming/solutions/p26$ cc sample.c -o a.out
    /Documents/system_programming/solutions/p26$ cc exec_file.c -o exec_file
    /Documents/system_programming/solutions/p26$ ./exec_file
    Say my name 
    Heisenberg
   /Documents/system_programming/solutions/p26$

********************************************************************************************************
*/
