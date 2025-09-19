/*
============================================================================
Name : 18.c
Author : Chaitanya Nemade
Description : Write a C program to perform Record locking.
a. Implement write lock
b. Implement read lock
Create three records in a file.
Date: 5th Sept, 2025.
============================================================================
*/




#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <stdlib.h>

 struct acc{
	int acc_no;
	char name[20];
	int balance;
 };


int main()
{
int fd = open("accounts.dat",O_RDWR | O_CREAT,0644 );
if(fd < 0 ){
perror("open");
return 1;
}

int recno;
printf("ENTER RECORD YOU WANT TO UPDATE:\n");
scanf("%d",&recno);

//step 4: Calculate the offset

int offset = (recno - 1 )*sizeof(struct acc);

//Step 2: Design and apply the  lock
struct flock fl;
fl.l_type = F_WRLCK;
fl.l_whence = SEEK_SET;
fl.l_start = offset;
fl.l_len = sizeof(struct acc);

int a = fcntl(fd,F_SETLKW,&fl);
if(a<0){
perror("Fcntl");
close(fd);
return 1;
}

//Step 3: fetch and Edit the record
lseek(fd,offset,SEEK_SET);

struct acc a1;

int b = read(fd, &a1,sizeof(a1));
if(b<0){
perror("Read record");
close(fd);
return 1;
}

printf("Before Update the orignal records is:-\n");
printf("Account no: %d | Name: %s | Balance: %d\n",a1.acc_no,a1.name,a1.balance);

a1.balance += 500;
lseek(fd,offset,SEEK_SET);
int c = write(fd,&a1,sizeof(a1));
if(c<0){
perror("Write update");
close(fd);
return 1;
}

printf("After Update the orignal records is:-\n");
printf("Account no: %d | Name: %s | Balance: %d\n",a1.acc_no,a1.name,a1.balance);

// step 4: Unlock the record

fl.l_type = F_UNLCK;
fcntl(fd,F_SETLKW,&fl);

close(fd);
return 0;
}


/* <===================== Offset =====================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q18$ cc 18.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q18$ ./a.out
ENTER RECORD YOU WANT TO UPDATE:
2
Before Update the orignal records is:-
Account no: 2 | Name: Bob | Balance: 2000
After Update the orignal records is:-
Account no: 2 | Name: Bob | Balance: 2500
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q18$ ./a.out
ENTER RECORD YOU WANT TO UPDATE:
1
Before Update the orignal records is:-
Account no: 1 | Name: Alice | Balance: 1000
After Update the orignal records is:-
Account no: 1 | Name: Alice | Balance: 1500
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q18$ ./a.out
ENTER RECORD YOU WANT TO UPDATE:
2
Before Update the orignal records is:-
Account no: 2 | Name: Bob | Balance: 2500
After Update the orignal records is:-
Account no: 2 | Name: Bob | Balance: 3000


*/
