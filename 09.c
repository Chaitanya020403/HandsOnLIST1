/*
============================================================================
Name : 9.c
Author : Chaitanya Nemade
Description : Write a C program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change
Date: 5th Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<time.h>
int main()
{
	int fd;
	struct stat st;

	fd = open("file.txt",O_RDONLY,0644);
	if(fd<0){
	perror("open");
	return 1;
	}

	int a = fstat(fd,&st);

	if(a<0){
        perror("fstat");
        return 1;
        }

    printf("Inode: %lu\n", st.st_ino);
    printf("Hard Links: %lu\n", st.st_nlink);
    printf("UID: %u\n", st.st_uid);
    printf("GID: %u\n", st.st_gid);
    printf("Size: %ld bytes\n", st.st_size);
    printf("Block size: %ld\n", st.st_blksize);
    printf("Blocks: %ld\n", st.st_blocks);
    printf("Last Access: %s", ctime(&st.st_atime));
    printf("Last Modification: %s", ctime(&st.st_mtime));
    printf("Last Status Change: %s", ctime(&st.st_ctime));




    return 0;
}


/*         <===================== OUTPUT ====================>

chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q9$ cc code.c
chaitanya@chaitanya-Lenovo-Legion-5-15ARH05:~/Desktop/List1/q9$ ./a.out
Inode: 2374923
Hard Links: 1
UID: 1000
GID: 1000
Size: 15 bytes
Block size: 4096
Blocks: 8
Last Access: Sun Aug 31 02:16:51 2025
Last Modification: Sun Aug 31 02:16:51 2025
Last Status Change: Sun Aug 31 02:16:51 2025
*/
