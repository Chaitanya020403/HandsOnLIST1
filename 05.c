/*
============================================================================
Name : 5.c
Author : Chaitanya Nemade
Description : Write a C program to create five new files with infinite loop. Execute the program in the background and check the file descriptor table at /proc/pid/fd.
Date: 5th Sept, 2025.
============================================================================
*/



#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/types.h>

int main(){
	int fd[5];
	char filename[20];

	for(int i = 0 ; i<5;i++){
	//make file name for i th file
	filename[0] = 'f';
        filename[1] = 'i';
        filename[2] = 'l';
        filename[3] = 'e';
        filename[4] = (i + 1) + '0'; 
        filename[5] = '.';
        filename[6] = 't';
        filename[7] = 'x';
        filename[8] = 't';
        filename[9] = '\0';

	fd[i] = creat(filename,0644);
	if (fd[i] < 0) {
            perror("creat");
            return 1;
        }
        printf("Created %s with fd = %d\n", filename, fd[i]);
    }

	while (1) {
         //infinite loop
     }
    
    // Close files (will never reach here)
    for (int i = 0; i < 5; i++)
    { close(fd[i]);}






	return 0;
}



/*

<==================== OUTPUT ===================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ cc code.c 
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ ./a.out &
[1] 53454
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ Created file1.txt with fd = 3
Created file2.txt with fd = 4
Created file3.txt with fd = 5
Created file4.txt with fd = 6
Created file5.txt with fd = 7
^C
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ jobs
[1]+  Running                 ./a.out &
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ ls -l /proc/53454/fd
total 0
lrwx------ 1 chaitanya chaitanya 64 Aug 31 01:27 0 -> /dev/pts/0
lrwx------ 1 chaitanya chaitanya 64 Aug 31 01:27 1 -> /dev/pts/0
lrwx------ 1 chaitanya chaitanya 64 Aug 31 01:27 2 -> /dev/pts/0
l-wx------ 1 chaitanya chaitanya 64 Aug 31 01:27 3 -> /home/chaitanya/Desktop/List1/file1.txt
l-wx------ 1 chaitanya chaitanya 64 Aug 31 01:27 4 -> /home/chaitanya/Desktop/List1/file2.txt
l-wx------ 1 chaitanya chaitanya 64 Aug 31 01:27 5 -> /home/chaitanya/Desktop/List1/file3.txt
l-wx------ 1 chaitanya chaitanya 64 Aug 31 01:27 6 -> /home/chaitanya/Desktop/List1/file4.txt
l-wx------ 1 chaitanya chaitanya 64 Aug 31 01:27 7 -> /home/chaitanya/Desktop/List1/file5.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ kill 53454
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1$ jobs
[1]+  Terminated              ./a.out

 */
