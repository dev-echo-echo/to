#include<header.h>
#include<stdio.h>   
#include<fcntl.h>  // open()
#include<stdlib.h>  // exit() free()
#include<errno.h> 
#include<string.h> 


void source ( config *data)
{
    int fd = open(data->src, O_RDONLY);
    if (fd == -1)
    {
        printf("FILE NAME: %s\n", data->src);
        perror("(func: source) could not open file\n");
        exit(1);
    }

    data->src_fd = fd;
}

void destination (config *data)
{
    // create file if not exists parent dirs already created
    int fd = open(data->dst_final, O_WRONLY | O_CREAT, 0644);    // 0644 file permission
    if (fd == -1)
    {
        printf("FILE NAME: %s\n", data->dst_final);
        perror("(func: destination) could not open file\n");
        exit(1);
    }
    data->dst_fd = fd;
}
