#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <assert.h>
#include "readaline.h"
#include "table.h"
#include "atom.h"
#include "seq.h"

char *parseLines(char **readLine, size_t *length) {
    char *cleanLine = (char*) malloc ((*length + 1) * sizeof(char));
    int cl_pos = 0;
    assert(cleanLine != NULL);
    char *seq = (char*) malloc ((*length + 1) * sizeof(char));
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
    cleanLine[cl_pos] = '\0';
    seq[seq_pos] = '\0';

    free(*readLine);
    *readLine = cleanLine;

    // printf("the cleaned line is: %s\n", *readLine);
    // printf("the injected sequence is: %s\n", seq);

    return seq;
}

int main(int argc, char *argv[]) {
    char *right_seq = NULL;
    char *response = NULL;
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

        while(!feof(fp)) {
            char *line = NULL;
            size_t length = readaline(fp, &line);
            char *seq = parseLines(&line, &length);
            const char *atom_seq = Atom_string(seq);
            
            if (right_seq == NULL) {
                response = Table_put(seqTable, atom_seq, line);
                
                if (response != NULL) {
                    char *right_seq = seq;
                    printf("found the correct sequence: %s\n", right_seq);
                    char *result = Seq_addhi(dataSeq,response);
                    result = Seq_addhi(dataSeq,line);
                    printf("%s\n", result);
                    
                } else {
                    printf("inserted into table\n");
                }
            } else {
                if (right_seq == seq) {
                    char *result = Seq_addhi(dataSeq,line);
                    printf("%s\n", result);
                }
            }

            free(line);
            free(seq);

        }
    

        for (int i = 0; i < Seq_length(dataSeq), i++) {
            char *result = Seq_get(dataSeq, i);
        }
        Table_free(&seqTable);
        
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