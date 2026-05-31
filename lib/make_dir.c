#include "header.h"
#include<stdio.h>   
#include<stdlib.h>  // exit() free()
#include<sys/stat.h> // mkdir()
#include<errno.h> 
#include<string.h> 

// this is terrible you need to write this again
void make_dir(config *data)
{
    data-> mode = 0755; 
    char *tmp = strdup(data->dst_final);   // dynamic allocation
    if (!tmp) { exit(1); };   // if tmp is NULL exit
    strcpy(tmp, data->dst_final);   //copy data.dst into tmp

    char name[256];    //  bad fixed sized (buffer overflow)
    int i = 0;
    for (char *p = tmp ; *p; p++)  // *p continue while not at null terminator '\0'
    {
        name[i] = *p;
        if (*p == '/')
        {
            *p = '\0';
            if ( mkdir(name, data->mode) != 0) 
            {
                if(errno == EEXIST)
                {
                    //printf("[DIR: %s] already exists!\n", name);
                }
                if(errno == EACCES)
                {
                    printf("[DIR: %s] cannot create , permission denied!\n", name);
                    exit(1);
                }
            }
            else 
            {
                mkdir(name, data->mode);
            }
            *p = '/';
        }
        i ++;
    }
   // treat last dir as file name unles it end with /
    free(tmp);
}
