/**************************************************************
 *
 *                     uarray2.c
 *
 *     HW2:      iii
 *     Authors:  Paul Wang, Aahan Mehra
 *     Date:     2/10/25
 *
 *     A 2D array implementation using UArray. Provides functions
 *     for creation, access, and iteration over a dynamically 
 *     allocated 2D array.      
 *
 **************************************************************/

#include "uarray2.h"
#include "uarray.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#define T UArray2_T


/* UArray2_T structs contains 4 variables. The first three document the 
width, height and element size of the uarray2. the fourth variable is a pointer
to a uarray. */
struct T 
{
    int width;
    int height;
    int size;
    UArray_T data;
};

/********** UArray2_width ********
 *
 * Finds and returns the width or number of columns of the uarray2.
 *
 * Parameters:
 *      T uarray2: the uarray2 to find the height of.   
 * 
 * Return: 
 *.     an int that represents the width of the uarray2.
 * 
 * Notes:
 *      asserts uarray2 to not be NULL
 *
 ************************/
int UArray2_width(T uarray2) 
{
        assert(uarray2 != NULL);
        return uarray2 -> width;
}

/********** UArray2_height ********
 *
 * Finds and returns the height or number of rows of the uarray2.
 *
 * Parameters:
 *      T uarray2: the uarray2 to find the height of.   
 * 
 * Return: 
 *.     an integer that represents the height of the uarray2
 *
 * Notes:
 *      asserts uarray2 to not be NULL
 *
 ************************/
int UArray2_height(T uarray2) 
{
        assert(uarray2 != NULL);
        return uarray2 -> height;
}

/********** UArray2_size ********
 *
 * Finds and returns the byte size of an element in the given uarray2.
 *
 * Parameters:
 *       T uarray2: the uarray2 to find the byte size of.  
 * 
 * Return: 
 *       an integer that represents the byte size of one element in the
 *       uarray2.
 *
 * Notes:
 *      asserts uarray2 to not be NULL
 * 
 ************************/
int UArray2_size(T uarray2) 
{
        assert(uarray2 != NULL);
        return uarray2 -> size;
}

/********** UArray2_new ********
 *
 * Creates a new uarray2 with the given width and height of the 2D uarray, and
 * the byte size of one element in the uarray2.
 *
 * Parameters:
 *      int width: the width of the new uarray2.
 *      int height: the height of the new uarray2.
 *      int size: the byte size of an element.
 * 
 * Return: 
 *      the new uarray2
 *
 * Notes:
 *      asserts width and height and size to be greater or equal to 0
 *      asserts uarray2 to not be NULL
 *
 ************************/
T UArray2_new(int width, int height, int size) 
{
        assert(width >=0 && height >= 0 && size > 0);
        
        T new_uarray2 = malloc(sizeof(*new_uarray2));

        assert(new_uarray2 != NULL);

        new_uarray2->height = height;
        new_uarray2->size = size;
        new_uarray2->width = width;
        new_uarray2->data = UArray_new(width * height, size);

        return new_uarray2;
}

/********** UArray2_free ********
 *
 * Frees the uarray, and deallocates the memory
 *
 * Parameters:
 *      T *uarray2: the address to the uarray2.
 * 
 * Return: none
 *
 * Notes:
 *      asserts uarray2 to not be NULL
 *      asserts *uarray2 to not be NULL
 *
 ************************/
void UArray2_free(T *uarray2)
{
        assert(uarray2 != NULL && *uarray2 != NULL);
        UArray_free(&(*uarray2)->data);
        free(*uarray2);
}

/********** UArray2_at ********
 *
 * Access an element in the uarray2 by specifying the index
 *
 * Parameters:
 *      T uarray2: the uarray2 we are accessing an element of
 *      int column: the column to access
 *      int row: the row to access
 * 
 * Return: A void pointer to the element at [col, row] in the uarray2
 *   
 * Notes:
 *      asserts column to be greater than 0 and less than width
 *      asserts row to be greater than 0 and less than height
 *      asserts uarray2 to not be NULL
 *
 ************************/
void *UArray2_at(T uarray2, int column, int row)
{
        assert(column >= 0 && column < uarray2->width);
        assert(row >=0 && row < uarray2->height);
        assert(uarray2 != NULL);
        return UArray_at(uarray2->data, row * (uarray2->width) + column);
}

/********** UArray2_map_row_major ********
 *
 * Allow user to specify a function (apply) that can be applied to every element
 * in a uarray2 row by row 
 *
 * Parameters:
 *      T uarray2: the uarray2 we are applying this function to
 *      void apply: a function that takes in column and row indices, the uarray2
 *                  , the value at [col, row], a void *closure
 *      void *closure: a pointer to a value that may be calculated and stored
 *                      when using the apply function.
 * 
 * Return: none
 *   
 * Notes:
 *      asserts uarray2 to not be NULL
 *
 ************************/
void UArray2_map_row_major(T uarray2, 
            void apply(int column, int row, T uarray2, 
                       void *current_entry, void *closure), 
            void *closure) 
{       
        
        assert(uarray2 != NULL);
        for (int j = 0; j < uarray2->height; j++) {
                for (int i = 0; i < uarray2->width; i++) {
                        apply(i, j, uarray2, 
                              UArray2_at(uarray2, i, j), closure);
                }
        }     
}

/********** UArray2_map_col_major ********
 *
 * Allow user to specify a function (apply) that can be applied to every element
 * in a uarray2 column by column
 *
 * Parameters:
 *      T uarray2: the uarray2 we are applying this function to
 *      void apply: a function that takes in column and row indices, the uarray2
 *                  , the value at [col, row], a void *closure
 *      void *closure: a pointer to a value that may be calculated and stored
 *                      when using the apply function.
 * 
 * Return: none
 *   
 * Notes:
 *      asserts uarray2 to not be NULL
 * 
 ************************/
void UArray2_map_col_major(T uarray2, 
                void apply(int column, int row, T uarray2, 
                           void *curr_val, void *closure), 
                void *closure)
{
        assert(uarray2 != NULL)   ;
        for (int i = 0; i < uarray2->width; i++) {
                for (int j = 0; j < uarray2->height; j++) {
                        apply(i, j, uarray2, 
                              UArray2_at(uarray2, i, j), closure);
                }
        }  
}