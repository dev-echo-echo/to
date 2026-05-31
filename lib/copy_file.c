#include "header.h"
#include<stdlib.h>    // exit()
#include<unistd.h>   // open()
#include<stdio.h>    // perror()

void copy_file(config *data)
{
    ssize_t n;
    ssize_t w;
    ssize_t total = 0;
    while (( n = read(data->src_fd, data->buffer, CHUNK_SIZE )) > 0)
    {
        if ( n == -1 )
        {
            perror("(func: copy_file) READ FAILED\n");
            exit(1);
        }
        // write you assume everything is writen that might 
        // not be true so implement this
        // while bytes written < n:
        //      keep writing ramaining bytes.
        while ( total < n)
        {
            w = write(data->dst_fd, data->buffer + total, n - total);
            if ( w == -1 )
            {
                perror("(func: copy_file) WRITE FAILED\n");
                exit(1);
            }
            total += w;
            data->copied += w;
            print_progress(data);
        }
        total = 0;     // reset total for next iteration
    }
    printf(" (DONE)\n");
}
