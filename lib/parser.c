#include<header.h>

#include<stdio.h>
#include<string.h>
#include<stdlib.h>    // exit()


// this parser is terible think of something better
void parser(config *data) 
{
    char *flags[]= {"cp", "mv", "help"};
    if (data->argc < 2 ) 
    { 
        printf("(func: parser) no command line arguments provided!\n");
        exit(1);
    }
    else
    {
        int arrlen = sizeof(flags) / sizeof(flags[0]);
        bool is_found = false;
        for (int i = 0; i < arrlen; i++ )
        {
            if (strcmp(flags[i], data->argv[1]) == 0)
            {
                is_found = true;
                break;
            }
        } 
        if (!is_found) 
        {
            printf("VALID FLAGS ARE [ 'cp' 'mpv' 'help ']\n");
            exit(1);
        }
    }

    if (strcmp(data->argv[1], "cp") == 0 )
    {
        if ( data->argc == 4)
        {
            data->flag = data->argv[1];
            data->src = data->argv[2];
            data->dst = data->argv[3];
        }
        else {
        printf("(func: parser) cp flag take two arguments [src] and [dst]\n");
        exit(1);
        }
    }
    else if (strcmp(data->argv[1], "mv") == 0)
    {
        //int arrlen = sizeof(argv) / sizeof(argv[0]);
        if ( data->argc == 4 )
        {
            data->flag = data->argv[1];
            data->src = data->argv[2];
            data->dst = data->argv[3];
        }
        else {
            printf("(func: parser) mv flag take two arguments [src] and [dst]\n");
            exit(1);
        }
    }

    else if (strcmp(data->argv[1], "help") == 0)
    {
        data->flag = data->argv[1] ;
        data->src = NULL;
        data->dst = NULL;
    }
}
