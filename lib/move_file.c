#include "header.h"
#include<stdlib.h>    // exit()
#include<unistd.h>   // open()
#include<stdio.h>    // perror()

void move_file(config *data)
{
    if (data->is_same_filesystem == 0)    // if same
    {
        if (rename(data->src, data->dst_final) == -1)
        {
            perror("(func: move_file) RENAME FAILED");
            exit(1);
        }
        else { printf("(DONE)\n"); }
    }
    else   // if not
    {
        copy_file(data);
        // todo:  remove original file
    }

}

