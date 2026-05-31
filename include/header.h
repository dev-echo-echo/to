#ifndef HEADER_H
#define HEADER_H

// macros
#define CHUNK_SIZE 24576
#define BAR_SIZE 256
#define BAR_DIGITS 25

  ///////////////
 /// structs ///
/// //////////

typedef struct {
    int argc;
    char **argv;

    char *flag;
    char *src;
    char *dst;
    char *dst_final; 
    char *basename;

    int src_fd;
    int dst_fd;

    long fsize;
    char buffer[CHUNK_SIZE];
    long copied;
    
    int previous_percent;
    int current_percent;

    char *bar[BAR_SIZE];
    char *symbol_1;
    char *symbol_2;
    char *symbol_3;
    char *symbol_4;

    int is_same_filesystem;

    int mode;

    char *ui_mode;
    
    char *HIDE_CURSOR; 
    char *SHOW_CURSOR; 

} config;

  /////////////////
 /// functions ///
/////////////////

// from lib/parser
void parser(config *data);

// from lib/resolve_destination
void my_basename(config *data);
void resolve_destination(config *data);

// from lib/make_dir
void make_dir(config *data);

// from lib/get_file_size
void get_file_size(config *data);

// from lib/file_descriptors
void make_dir(config *data);
void source (config *data);
void destination (config *data);

// form lib/copy_file
void copy_file(config *data);

// from  lib/print_progress
void push_char(char *symbol, int digits, config *data);
int print_progress(config *data);

// from lib/is_same_filesystem
void is_same_filesystem(config *data);

// from lib/move_file 
void move_file(config *data);
// ui
void ui(config *data);

#endif
