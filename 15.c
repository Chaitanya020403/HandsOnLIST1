/*
============================================================================
Name : 15.c
Author : Chaitanya Nemade
Description : Write a C program to display the environmental variable of the user (use environ).
Date: 5th Sept, 2025.
============================================================================
*/


#include <stdio.h>


extern char **environ;

int main() {
    char **env = environ;   

    
    for (int i = 0; env[i] != NULL; i++) {
        printf("%s\n", env[i]);   
    }

    return 0;
}

