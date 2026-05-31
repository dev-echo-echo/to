#include<stdio.h>
#include<fcntl.h>     // for open()
#include<unistd.h>    // for read()
#include<sys/stat.h>    // for stat() fuction
#include<string.h>
#include<stdlib.h>

// header
#include<header.h>

int main(int argc, char **argv)  // ** pointer to pointer argv[i] points to some value
{

    // data 
    config data;

    //asign values to memebrs
data.ui_mode = "simple";
    data.fsize = 0;
    data.copied = 0;
    data.previous_percent = 0;
    data.current_percent = 0;
    data.symbol_1 = "░";
    data.symbol_2 = "█";
    data.symbol_3 = "○";
    data.symbol_4 = "●";
    data.HIDE_CURSOR = "\033[?25l";   
    data.SHOW_CURSOR = "\033[?25h";

    data.argc = argc;
    data.argv = argv;

    // asign symbol to bar indexes
    push_char(data.symbol_3, BAR_DIGITS, &data);

    // parser  
    parser(&data);

    // get base name
    my_basename(&data);

    // resolve destination
    resolve_destination(&data);

    // create file with parent dir if not exists
    make_dir(&data);

    //get file size
    get_file_size(&data);

    // open files and get thiere descriptors
    source(&data);
    destination(&data);

    // display ui after all needed data is asigned
    ui(&data);

    // map flags to actions
    printf("%s",data.HIDE_CURSOR);
    if (strcmp(data.flag, "cp") == 0)
    {
        copy_file(&data);
        printf("%s",data.SHOW_CURSOR);
        return 0;
    }
    else if (strcmp(data.flag, "mv") == 0 )
    {
        move_file(&data);
        return 0;
    }
    else if (strcmp(data.flag, "help") == 0)
    {
        return 0;
        //print_help()
    }

    return 0; 
}








