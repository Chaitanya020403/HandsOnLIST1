/*
============================================================================
Name : 8.c
Author : Chaitanya Nemade
Description : Write a C program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached.
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>

int main()

{

int fd = open("file.txt",O_RDONLY,0644);

if(fd<0){
perror("open fd");
return 1;
}

char ch; //to store one character at a time
char buffer[1024];
int i = 0;

while(read(fd,&ch,1)>0){
	if(ch=='\n'){
		buffer[i]='\0';
		printf("%s\n",buffer);
		i = 0;
	}

	else{
	       buffer[i] = ch;
	       i++;

       	          if(i>=1023){                   // if buffer overflow is going to happen
		  	buffer[i]='\0';
			printf("%s\n",buffer);   //Print the buffer till now
			i =0;                    //reset the index to '0'
		  }	       
	}


}


close(fd);
printf("\n\n Program Completed \n\n");

return 0;

}




/*   <================== OUTPUT ======================>


chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ ls
file.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ cat file.txt 
This is a 1st line
This is line 2
This is line 3
This is a last line
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ vim code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ ls
a.out  code.c  file.txt
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ vim code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ cc code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q8$ ./a.out
This is a 1st line
This is line 2
This is line 3
This is a last line


Program Completed 



*/


