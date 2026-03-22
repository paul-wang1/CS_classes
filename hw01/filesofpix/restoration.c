#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <assert.h>
#include <stdbool.h>
#include "readaline.h"
#include "table.h"
#include "atom.h"
#include "seq.h"

char *parseLines(char **readLine, size_t *length) {
    // if (*length == 0) {
    //     // Handle error: zero-length input is not valid
    //     return NULL;
    // }
    
    char *cleanLine = (char*) malloc ((*length) * sizeof(char));
    int cl_pos = 0;
    assert(cleanLine != NULL);
    char *seq = (char*) malloc ((*length) * sizeof(char));
    int seq_pos = 0;
    assert(seq != NULL);

    

    for (size_t i = 0; i < *length; i++) {
        // read digits
        if (isdigit((*readLine)[i])) {
            cleanLine[cl_pos] = (*readLine)[i];
            cl_pos++;
            if (i + 1 == *length || !isdigit((*readLine)[i + 1])) {
                cleanLine[cl_pos] = ' ';
                cl_pos++;
            }
        }
        // read chars
        else {
            seq[seq_pos] = (*readLine)[i];
            seq_pos++;
        }
    }
    cleanLine[cl_pos] = '\n';
    cleanLine[cl_pos + 1] = '\0';
    seq[seq_pos] = '\0';

    free(*readLine);
    *readLine = cleanLine;

    // printf("the cleaned line is: %s\n", *readLine);
    // printf("the injected sequence is: %s\n", seq);

    return seq;
}


size_t find_width(char *line, size_t length) {
    size_t linePos = 0;
    size_t width = 0;
    // char *curr_char;
    bool is_new_number = true;
    printf("in width function\n");
    while (linePos < length) {

        printf("iterating through %zu\n", linePos);
        if (isdigit(line[linePos]) && is_new_number) {
            width++;
            is_new_number = false;
            printf("found a new number");
        } else if (!isdigit(line[linePos])) {
            is_new_number = true;
        }

        linePos++;
    }
    printf("got through the line");
    return width;
}



int main(int argc, char *argv[]) {
    char *right_seq = NULL;
    char *response = NULL;
    size_t real_length;
    Seq_T seq_seq = Seq_new(0);
    Table_T seqTable = Table_new(1000, NULL, NULL);
    Seq_T dataSeq = Seq_new(0);

    if (argc == 2) {
        FILE *fp = fopen(argv[1], "r");
        if (fp == NULL) {
            printf("FAILED TO OPEN\n");
        }
        else {
            printf("OPEN\n");
        }
        char *parsed_line = NULL;
        char *line = NULL;
        char *seq = NULL;
        size_t length;
        while(!feof(fp)) {
            length = readaline(fp, &line);

            if (line == NULL) {
                break;
            }
            seq = parseLines(&line, &length);
            printf("this is the sequence: %s\n", seq);
            printf("this is the parsed line: %s\n", line );
            Seq_addhi(seq_seq, seq);
            parsed_line = line;
            const char *atom_seq = Atom_string(seq);
        
            
            if (right_seq == NULL) {

            printf("got here!\n");
                response = Table_get(seqTable, atom_seq);
                if (response != NULL) {
                    printf("found correct sequence1!\n");
                    Table_remove(seqTable,atom_seq);
                    right_seq = seq;
                    Seq_addhi(dataSeq,response);
                    real_length = length;
                    // printf("%s\n", result);

                    Seq_addhi(dataSeq, parsed_line);
                    //printf("adding %s\n", parsed_line);
                    
                } else {
                    printf("inserted into table%s\n", parsed_line);
                    Table_put(seqTable, atom_seq, parsed_line);
                }
            } else {
                if (*right_seq == *seq) {
                   Seq_addhi(dataSeq, parsed_line);
                }
            }

        }

        //find width

        printf("going to find width, here is the length: %zu\n", real_length);
        char *width_finder = Seq_get(dataSeq, 0);
        printf("this is what we're working with: %s\n", width_finder);
        size_t width = find_width(width_finder, real_length);
        printf("the width is: %zu\n", width);


        //deleting the data type progress

        void **array = Table_toArray(seqTable, NULL);

        for (int i = 0; array[i] != NULL; i += 2) {
            char *value = array[i + 1];
            printf("deleting this line : %s\n", value);
            free(array[i+1]);
        }

        free(array);

        int seq_len = Seq_length(dataSeq);
        for (int i = 0; i < seq_len; i++) {
            char *result = Seq_get(dataSeq, i);
            printf("non-corrupted, correct line: %s\n", result);
        }
        char *gone;

        //printf("length of sequence: %d\n",Seq_length(seq_seq) );
        while (Seq_length(seq_seq) != 0) {
            gone = Seq_remhi(seq_seq);
            printf("deleting: %s\n", gone);
            free(gone);
        }

        for (int i = 0; i < seq_len; i++) {
            char *result = Seq_get(dataSeq, i);
            printf("deleting this line thats right: %s\n", result);
            free(result);
        }

        Table_free(&seqTable);
        Seq_free(&seq_seq);
        Seq_free(&dataSeq);
        // free(line);
        
        // MUST FREE HERE TO NOT LOSE DATA, CHOOSE LATER WHEN TO FREE
    

        if(fclose(fp) == 0) {
            printf("file closed success\n");
        }
        else {
            printf("file closed failure\n");
        }
    }
    else if (argc == 1) {
        printf("Only 1 argument\n");
    }
    else {
        printf("poopy\n");
    }

    return EXIT_SUCCESS;
}