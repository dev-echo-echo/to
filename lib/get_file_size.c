#include "header.h"
#include<stdio.h>   
#include<sys/stat.h>  // stat()
#include<stdlib.h>    // exit()

void get_file_size(config *data)
{
    // total file size in bytes
    struct stat file_stat;
    if (stat(data->src, &file_stat)!=0)
    { 
        printf("FILE NAME: %s\n", data->src);
        perror("(func: get_file_size) STAT FAILED");
        exit(1);
    }
    data->fsize = file_stat.st_size;
}
