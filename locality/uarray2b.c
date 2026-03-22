/**************************************************************
 *                     uarray2b.c
 *
 *     Assignment: HW3 - Locality
 *     Authors:    Aahan Mehra, Paul Wang
 *     Date:       2/20/25
 *
 *     This file implements a blocked 2D array structure. The blocked array is 
 *     initialized by allocating a UArray2 where each cell represents a block, 
 *     and within each block, a one-dimensional UArray stores the actual
 *     elements. This approach allows for efficient access patterns and 
 *     structured memory allocation while maintaining flexibility.
 *
 *     Functions include creation, memory management, element access, and a
 *     mapping function that applies a given function to each element in 
 *     block-major order, iterating through blocks first and then within each 
 *     block.
 *
 **************************************************************/

#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include "assert.h"
#include "except.h"
#include "uarray.h"
#include "uarray2.h"
#include "uarray2b.h"

#define T UArray2b_T

const int MAX = 64 * 1024; 

/********** T ********
 *
 * holds width of array, height of array, number of bytes of each element
 * holds width of blocks array, height of the blocks array, size of each block
 * holds the UArray2 of the blocks themselves
 *
 ************************/
struct T {
        int width, height, size, blockswidth, blocksheight, blocksize;
        UArray2_T blocks;
};

/********** UArray2b_new ********
 *
 * Creates a new blocked 2D array structure.
 *
 * Parameters:
 *     int width     : The number of columns in the array.
 *     int height    : The number of rows in the array.
 *     int size      : The size in bytes of each element in the array.
 *     int blocksize : The dimension for one side of a block.
 *
 * Return: 
 *     a pointer to a newly allocated UArray2b_T.
 *
 * Expects:
 *     width and height must be greater or equal to 0
 *     size and blocksize must be greater than 0.
 *
 * Notes:
 *     asserts are used to ensure valid input.
 *
 ************************/
extern T UArray2b_new (int width, int height, int size, int blocksize)
{
        assert(width >=0 && height >= 0 && size > 0);
        assert(blocksize > 0);

        T uarray2b = malloc(sizeof(*uarray2b));
        assert(uarray2b != NULL);

        uarray2b->width = width;
        uarray2b->height = height;
        uarray2b->size = size;
        uarray2b->blocksize = blocksize;

        int blockswidth = (width + blocksize - 1)/blocksize;
        int blocksheight = (height + blocksize - 1)/blocksize;

        uarray2b->blockswidth = blockswidth;
        uarray2b->blocksheight = blocksheight;

        uarray2b->blocks = UArray2_new(blockswidth, blocksheight, 
                                       sizeof(UArray_T));

        for (int col = 0; col < blockswidth; col++) {
                for (int row = 0; row < blocksheight; row++) {
                        *(UArray_T *) UArray2_at(uarray2b->blocks, col, row) = 
                                UArray_new(blocksize * blocksize, size);
                }
        }
        
        return uarray2b;
}

/********** UArray2b_new_64K_block ********
 *
 * Creates a uarray2b where it is the size of 64 thousand bytes.
 *
 * Parameters:
 *     int width : the width of the uarray2b to be created
 *     int height : the height of the uarray2b to be created
 *     int size : the size of the uarray2b to be created
 *
 * Return: 
 *     none
 *
 * Expects:
 *     
 *
 * Notes:
 *     will make a block size of 1 if size is bigger than 64kB.
 ************************/
extern T UArray2b_new_64K_block(int width, int height, int size)
{
        int blocksize;

        if (MAX <= size) {
                blocksize = 1;
        } else {
                blocksize = sqrt(MAX / size);
        }
               
        return UArray2b_new(width, height, size, blocksize);
}

/********** Uarray2b_free ********
 *
 * frees an instance of a uarray2b
 *
 * Parameters:
 *     T *array2b : the uarray2b that will be freed
 *
 * Return: 
 *     none
 *
 * Expects:
 *     array2b to not be null, *array2b to not be null 
 *     and expects the blocks to not be empty.
 *
 * Notes:
 *     asserts if array2b or *array2b is not null
 *
 ************************/
extern void UArray2b_free (T *array2b)
{
        assert (array2b != NULL && *array2b != NULL);

        for (int col = 0; col < (*array2b)->blockswidth; col++){
                for (int row = 0; row < (*array2b)->blocksheight; row++){
                        UArray_free(UArray2_at((*array2b)->blocks, col, row));
                }
        }

        UArray2_free(&(*array2b)->blocks);
        free(*array2b);
}

/********** Uarray2_width ********
 *
 * find the width of the uarray2b 
 *
 * Parameters:
 *     T array2b : the uarray2b that we find the width of
 *
 * Return: 
 *     an integer that represents the width of uarray2b
 *
 * Expects:
 *     array2b to not be null, and expects the blocks to not be empty.
 *
 * Notes:
 *     asserts are used to ensure array2b is not null.
 *
 ************************/
extern int UArray2b_width (T array2b)
{
        assert (array2b != NULL);
        return array2b->width;
}


/********** Uarray2b_height ********
 *
 * find the height of the uarray2b 
 *
 * Parameters:
 *     T array2b : the uarray2b that we find the height of
 *
 * Return: 
 *     an integer that represents the height of uarray2b
 *
 * Expects:
 *     array2b to not be null, and expects the blocks to not be empty.
 *
 * Notes:
 *     asserts are used to ensure array2b is not null.
 ************************/
extern int UArray2b_height (T array2b)
{
        assert (array2b != NULL);
        return array2b->height;
}

/********** Uarray2b_height ********
 *
 * find the size of the uarray2b 
 *
 * Parameters:
 *     T array2b : the uarray2b that we find the size of
 *
 * Return: 
 *     an integer that represents the size of uarray2b
 *
 * Expects:
 *     array2b to not be null, and expects the blocks to not be empty.
 *
 * Notes:
 *     asserts are used to ensure array2b is not null.
 ************************/
extern int UArray2b_size (T array2b)
{
        assert (array2b != NULL);
        return array2b->size;
}

/********** Uarray2b_blocksize ********
 *
 * find the blocksize of the uarray2b 
 *
 * Parameters:
 *     T array2b : the uarray2b that we find the blocksize of
 *
 * Return: 
 *     an integer that represents the blocksize of uarray2b
 *
 * Expects:
 *     array2b to not be null, and expects the blocks to not be empty.
 *
 * Notes:
 *     asserts are used to ensure array2b is not null.
 ************************/
extern int UArray2b_blocksize(T array2b)
{
        assert (array2b != NULL);
        return array2b->blocksize;
}

/********** Uarray2_at ********
 *
 * find and return a void pointer at the provided row and column of a uarray2b
 *
 * Parameters:
 *     T array2b : the uarray2b that we access
 *     int column : the element's column position
 *     int row : the element's row position
 *
 * Return: 
 *     a void pointer to the element at the provided location
 *
 * Expects:
 *     array2b to not be null, and the location values to be valid.
 *
 * Notes:
 *     asserts are used to ensure array2b is not null.
 *     asserts the columns and rows are within bounds
 ************************/
extern void *UArray2b_at(T array2b, int column, int row)
{
        assert(array2b != NULL);
        assert(column >= 0 && column < array2b->width);
        assert(row >=0 && row < array2b->height);

        int blocksize = array2b->blocksize;
        
        UArray_T curr_array = *(UArray_T *)UArray2_at(array2b->blocks, 
                                                      column/blocksize, 
                                                      row/blocksize);

        int position = blocksize * (row % blocksize)+ (column % blocksize);

        return UArray_at(curr_array, position);
        
}


/********** Uarray2b_map ********
 *
 * applies a function to each element through a block-major traversal pattern
 *
 * Parameters:
 *     T array2b : the uarray2b that we access and traverse
 *     void apply : an apply function that will be called at the traversal of 
 *                  each element
 *     void *closure : a void pointer that will passed into the apply function 
 *                     at every instance of every element.
 *
 * Return: 
 *     none
 *
 * Expects:
 *     array2b to not be null, and the location values to be valid.
 *     the apply functions to be valid. Apply apply function fits the apply 
 *     parameters.
 *
 * Notes:
 *     Asserts are used to ensure array2b is not null.
 *     Asserts the apply function is not null.
 ************************/
extern void UArray2b_map(T array2b,
                         void apply(int col, int row, T array2b, void *elem, 
                                    void *cl), 
                         void *cl) 
{
        assert(array2b != NULL);
        assert(apply != NULL);

        int width = array2b->width;
        int height = array2b->height;

        int blocksize = array2b->blocksize;

        for (int b_col = 0; b_col < array2b->blockswidth; b_col++) {
                for (int b_row = 0; b_row < array2b->blocksheight; b_row++) {
                        UArray_T block = 
                                *(UArray_T *)UArray2_at(array2b->blocks, 
                                                        b_col, b_row);
            
                        for (int i = 0; i < UArray_length(block); i++) {
                                int col = b_col * blocksize + (i % blocksize);
                                int row = b_col * blocksize + (i / blocksize);
                
                                if (col < width && row < height) { 
                                        apply(col, row, array2b, 
                                              UArray_at(block, i), cl);
                                }
                        }
        }
    }
}

#undef T




