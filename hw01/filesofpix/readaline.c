#include <stdlib.h>
#include <assert.h>
#include "readaline.h"

size_t readaline(FILE *inputfd, char **dataapp) {
    size_t position = 0;
    size_t length = 10;
    char* line = (char*) malloc (10* sizeof(char));
    assert(line != NULL);

    char c;
    while ((c = fgetc(inputfd)) != EOF) {
        line[position] = c;
        position++;
        if (c == '\n') {
            line[position] = c;
            position++;
            break;
        }
        
        if (position == length) {
            char *temp = realloc(line, 2 * length * sizeof(char)); 
            assert(temp != NULL);
            length = length * 2;
            line = temp;
        }
    }

    if (c == EOF && position == 0) {
        free(line);
        *dataapp = NULL;
        return 0;
    }

    line[position] = '\0';

    *dataapp = line;
    //printf("size is: %lu bytes\n", position);
    printf("this is dataapp:%s\n", *dataapp);
    return position;
}

