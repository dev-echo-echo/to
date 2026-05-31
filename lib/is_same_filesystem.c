#include "header.h"
#include<sys/stat.h>  // stat()
#include<stdio.h>     // perror

void is_same_filesystem( config *data)
{
    struct stat s1, s2;
    if ( stat(data->src, &s1) == -1) { perror("(func: is_same_filesystem) STAT FAILED");}
    if ( stat(data->dst, &s2) == -1) { perror("(func: is_same_filesystem) STAT FAILED");}
    if (s1.st_dev == s2.st_dev) { data->is_same_filesystem = 0; }
    else { data->is_same_filesystem = 1; }
}
