#include <stdio.h>
#include "pnmrdr.h"
// #define T Pnmrdr_T
// typedef struct T *T;  

int main (int argc, char **argv) {
    printf("hello world\n");

    printf("%d ", argc);
    printf("%s\n", *argv);

    FILE *reader = fopen(argv[1], "rb");
    if (reader == NULL) {
        printf("failure\n");
    } else{
        printf("print success\n");
    }
    
    Pnmrdr_T thing = Pnmrdr_new(reader);

    // printf("%s", thingcurrent_byte);

}