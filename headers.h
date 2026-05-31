#ifndef HEADER_H
#define HEADER_H
#error "Header in being included!"

// lib/parser.c

typedef struct { int x } pair;
pair parser(int argc, char *argv[]);

#endif

//    typedef struct {
//        char *source;
//        char *destination;
//        char *error;
//        char help;
//        int zero;
//    } pair;
