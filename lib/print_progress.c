#include "header.h"
#include<stdio.h>
#include<unistd.h>
#include<string.h>

// █ is a string same as hello
// before using any value for indexing ask:
//    can this value go outside my array size?
void push_char(char *symbol , int digits, config *data)
{
    if (digits > 100) { digits = 100; }
    if (digits < 0 )  { digits = 0; }
    for (int i = 0; i <= digits ; i++) 
    {
        data->bar[i] = symbol;
    }
}

int print_progress(config *data)
{
    if (data->fsize == 0) { data->fsize = 1; }
    int percent = ( data->copied * 100) / data->fsize;
    data->current_percent = percent;
    if ( data->previous_percent !=  data->current_percent)
    {
        data->previous_percent = data->current_percent;
        push_char(data->symbol_4, data->current_percent / 4, data);
        printf("\r");
        for (int i = 0; i < 25; i++)
        {
            printf("%s", data->bar[i]);
        }
        printf(" %i%%", data->current_percent);  
        fflush(stdout);
    }
    return 0;
}
