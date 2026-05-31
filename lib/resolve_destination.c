#include "header.h"
#include<stdio.h>
#include<string.h>  // strlen

void my_basename(config *data)
{
    char *last = strrchr(data->src, '/');   // this points to last / 
    if (last) { data->basename = last +1 ; }
    else { data->basename = data->src; }
    // this does the same as: return last ? last + 1 : data->src;
    //  if last does not eqaul null return last + 1, else return data-> src
    //  in c 0 (null \0) is false everything else is true

}

void resolve_destination(config *data)
{
    size_t lendst = strlen(data->dst);
    if (data->dst[lendst - 1] == '/')
    {
        char *destination_final = strcat(data->dst, data->basename);   // append basename to the end of dst. 
        data->dst_final = destination_final;                      
    }
    else
    {
        data->dst_final = data->dst;
    }
}
