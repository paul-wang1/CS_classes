/**************************************************************
 *
 *                     sudoku.c
 *
 *     HW2:      iii
 *     Authors:  Paul Wang, Aahan Mehra
 *     Date:     2/10/25
 *
 *     A Sudoku validator that checks whether a given 9x9 
 *     Sudoku grid follows the standard rules. It verifies 
 *     that each row, column, and 3x3 box contains the 
 *     digits 1-9 exactly once. The program reads input from 
 *     a file or standard input, processes the Sudoku grid using
 *     a 2D array representation, and applies validation 
 *     functions for rows, columns, and subgrids. If the grid is
 *     valid, the pgoram exits successfully; otherwise, it 
 *     reports an error.
 *
 **************************************************************/

#include "uarray2.h"
#include "pnmrdr.h"
#include "assert.h"
#include "set.h"
#include <stdbool.h>  
#include <stdio.h>
#include <stdlib.h>

void read_data(UArray2_T *data, FILE *file_data);
void check_data(int column, int row, UArray2_T uarray2,
                void *curr_val, void *closure);
void check_rows(int column, int row, UArray2_T uarray2,
                void *curr_val, void *closure);
void check_columns(int column, int row, UArray2_T uarray2,
                   void *curr_val, void *closure);
void check_lines(int index, void *curr_val, void *closure, UArray2_T uarray2);
void check_blocks(UArray2_T uarray2);
void iterate_blocks(UArray2_T uarray2, int start_height, 
                    int end_height, int start_width, int end_width);

#define DIM 9

/********** main ********
 *
 * runs the sudoku program where it checks if the pgm file presents a valid 
 * sudoku.
 *
 * Parameters:
 *     int argc : the number of files
 *     char *argv[] : an array that holds character strings that represents the 
 *                    the names of the arguments of the program.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      all data allocated in the heap to be freed before the end of the 
 *      function executed.
 *
 * Notes:
 *      asserts for correct number of arguments
 *      asserts for enough memory allocated.
 *      file data can be stdin or an input file
 ************************/
int main(int argc, char *argv[]) {
    
        UArray2_T data = UArray2_new(DIM,DIM,sizeof(int));

        FILE *fp;


        int datas = 4;

        float thing = datas;

        printf("%f\n", thing);

        return 0;

        if (argc == 2) {
                fp = fopen(argv[1], "r");
                assert(fp != NULL);
        } else if (argc == 1) {
                fp = stdin;
        } else {
                exit(EXIT_FAILURE);
        }



        read_data(&data, fp);
    
        int *storeTable = (int *)calloc(9, sizeof(int));

        assert(storeTable != NULL);

        UArray2_map_row_major(data, check_rows, storeTable);
        UArray2_map_col_major(data, check_columns, storeTable);

        /* free datas */
        free(storeTable);

        check_blocks(data);
    
        UArray2_free(&data);

        exit(EXIT_SUCCESS);  
}

/********** read_data ********
 *
 * Reads the data from the File in to the uarray2.
 *
 * Parameters:
 *      Uarray2_T *data: The uarray map that file writes the sudoku data into
 *      File *file_data: the input file where data is read from.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and file data to not be null.
 *
 * Notes:
 * 
 *  Exit Failure if the Pnmrdr provides wrong dimensions or max val
 *  Catches runtime error with improper pnm files through the pnmrdr_t interface
 *  file data can be stdin or an input file
 ************************/
void read_data(UArray2_T *data, FILE *file_data)
{
        Pnmrdr_T board = Pnmrdr_new(file_data);
        Pnmrdr_mapdata map_data = Pnmrdr_data(board);

        if (map_data.width != DIM || map_data.height != DIM || 
            map_data.denominator != DIM) {
                UArray2_free(data);
                Pnmrdr_free(&board);
                fclose(file_data);
                exit(EXIT_FAILURE);
        }


        for (int i = 0; i < DIM; i++) {
                for (int j = 0; j < DIM; j++) {
                        *(int*)UArray2_at(*data, j, i) = Pnmrdr_get(board);
                        int value = *(int*)UArray2_at(*data, j, i);
                        if (value > 9 || value < 1) {
                                UArray2_free(data);
                                Pnmrdr_free(&board);
                                fclose(file_data);
                                exit(EXIT_FAILURE);
                        }
                }
        }

        
        Pnmrdr_free(&board);
        fclose(file_data);
}

/********** check_rows ********
 *
 * checks if the rows in the sudoku map contain all the numbers 1-9 only once.
 *
 * Parameters:
 *      int column : the current column curr val is located in the uarray2
 *      int row : the current row curr val is located in the uarray
 *      Uarray2_T uarray: The uarray map with the sudoku data.
 *      void * curr_val: a pointer to the current value located in the given
 *                       row and column of the uarray2.
 *      void * closure: a void pointer to an integer array to track the 
 *                      the appearances of the numbers 1-9 in the sudoku map.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      expects curr val, uarray2 and closure to not be Null. Expects the 
 *      dimensions to be 9 by 9 and the max val to be 9.
 *
 * Notes:
 *  file data can be stdin or an input file
 ************************/
void check_rows(int column, int row, UArray2_T uarray2,
                void *curr_val, void *closure)
{
        check_lines(row, curr_val, closure, uarray2);


        /* unneeded parameters */
        (void) column; 
        (void) uarray2;
}

/********** check_columns ********
 *
 * checks if the columns in the sudoku map contain all the numbers 1-9 only once
 *
 * Parameters:
 *      int column : the current column curr val is located in the uarray2
 *      int row : the current row curr val is located in the uarray
 *      Uarray2_T uarray: The uarray map with the sudoku data.
 *      void * curr_val: a pointer to the current value located in the given
 *                       row and column of the uarray2.
 *      void * closure: a void pointer to an integer array to track the 
 *                      the appearances of the numbers 1-9 in the sudoku map.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      expects curr val, uarray2 and closure to not be Null. Expects the 
 *      dimensions to be 9 by 9 and the max val to be 9.
 *
 * Notes:
 *  file data can be stdin or an input file
 ************************/
void check_columns(int column, int row, UArray2_T uarray2,
                   void *curr_val, void *closure) 
{
        check_lines(column, curr_val, closure, uarray2);

        /* unneeded parameters */
        (void) row;
        (void) uarray2;
}

/********** check_columns ********
 *
 * checks if a line (row or column) in the sudoku map contain all the numbers
 * 1-9 only once.
 *
 * Parameters:
 *      int index : the current column/row curr val is located in the uarray2
 *      Uarray2_T uarray: The uarray map with the sudoku data.
 *      void * curr_val: a pointer to the current value located in the given
 *                       row and column of the uarray2.
 *      void * closure: a void pointer to an integer array to track the 
 *                      the appearances of the numbers 1-9 in the sudoku map.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      expects curr val, uarray2 and closure to not be Null. Expects the 
 *      dimensions to be 9 by 9 and the max val to be 9.
 *
 * Notes:
 *  file data can be stdin or an input file
 *  Throws exit failure if duplicate values are detected.
 ************************/
void check_lines(int index, void *curr_val, 
                void *closure, UArray2_T uarray2)
{
        int *this_value = curr_val;
        if (((int *)closure)[*this_value - 1] != 0) {
                free(closure);
                UArray2_free(&uarray2);
                exit(EXIT_FAILURE);
        } else {
                ((int *)closure)[*this_value - 1] = *this_value;
        }
        
         /* reset values to zero*/
        if (index == 8) {
                for (int i = 0; i < DIM; i++) {
                        ((int *)closure)[i] = 0; 
                }
        }
}

/********** check_blocks ********
 *
 * specifies the 3x3 block in the sudoku map to check
 *
 * Parameters:
 *      Uarray2_T uarray:2 The uarray map with the sudoku data.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      expects uarray to not be null
 *
 * Notes:
 *      file data can be stdin or an input file
 ************************/
void check_blocks(UArray2_T uarray2) {

        int start_height = 0;
        int end_height = 2;

        int start_width = 0;
        int end_width = 2;
         /* iterate through all 3 by3 blocks */
        for (int adding_width = 0; adding_width <= 6; adding_width += 3) {
                for (int add_height = 0; add_height <= 6 ; add_height += 3) {
                        iterate_blocks(uarray2,start_height + add_height,
                        end_height + add_height, start_width + adding_width,
                        end_width + adding_width);
                }
        }
}

/********** iterate_blocks ********
 *
 * checks if a 3x3 block in the sudoku map contains the numbers 1-9 only once
 *
 * Parameters:
 *      Uarray2_T uarray: The uarray map with the sudoku data.
 *      int start_height: The starting row index of the 3x3 block
 *      int end_height: The ending row index of the 3x3 block
 *      int start_width: The starting column index of the 3x3 block
 *      int end_width: The ending column index of the 3x3 block
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      expects uarray2 to not be Null. Expects the dimensions to be 9 by 9 
 *      and the max val to be 9.
 *
 * Notes:
 *      file data can be stdin or an input file
 *      Throws cre for not enough memory allocation.
 *      Throws exit failure if duplicate values are detected.
 ************************/
void iterate_blocks(UArray2_T uarray2, int start_height, int end_height,
                    int start_width, int end_width) {
        int *storeTable = (int *)calloc(9, sizeof(int));

        assert (storeTable != NULL);
        
        
        for (int row = start_height; row <= end_height; row++) {
                for (int col = start_width; col <= end_width; col++) {
                        int *index = ((int *)UArray2_at(uarray2, col,row));
                        if (storeTable[*index - 1] != 0) {
                                UArray2_free(&uarray2);
                                free(storeTable);
                                exit(EXIT_FAILURE);
                        } else {
                                storeTable[*index - 1] = *index;
                        }
                }
        }

        free(storeTable);
}
