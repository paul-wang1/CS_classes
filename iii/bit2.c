/**************************************************************
 *
 *                     bit2.c
 *
 *     HW2:      iii
 *     Authors:  Paul Wang, Aahan Mehra
 *     Date:     2/10/25
 *
 *     A 2D array implementation using Bit. Provides functions
 *     for creation, access, and iteration over a dynamically 
 *     allocated 2D array.      
 *
 **************************************************************/

#include "bit2.h"

#define T Bit2_T

/* Bit2_T structs contains 4 variables. The first two document the 
width, height of the bit2 map. the third variable is a pointer
to a bit2 map. */
struct T 
{
    int width;
    int height;
    Bit_T data;
};

/********** Bit2_width ********
 *
 * Finds and returns the width or number of columns of the bit2.
 *
 * Parameters:
 *      T bit2: the bit2 to find the height of.   
 * 
 * Return: 
 *.     an int that represents the width of the bit2.
 * 
 * Notes:
 *      asserts bit2 to not be NULL
 *
 ************************/
int Bit2_width(T bit2) 
{
        assert(bit2 != NULL);
        return bit2 -> width;
}

/********** Bit2_height ********
 *
 * Finds and returns the height or number of rows of the bit2.
 *
 * Parameters:
 *      T bit2: the bit2 to find the height of.   
 * 
 * Return: 
 *.     an integer that represents the height of the bit2
 *
 * Notes:
 *      asserts bit2 to not be NULL
 *
 ************************/
int Bit2_height(T bit2) 
{
        assert(bit2 != NULL);
        return bit2 -> height;
}

/********** Bit2_new ********
 *
 * Creates a new bit2 with the given width and height of the 2D uarray
 *
 * Parameters:
 *      int width: the width of the new bit2.
 *      int height: the height of the new bit2.
 * 
 * Return: 
 *      the new bit2
 *
 * Notes:
 *      asserts width and height to be greater or equal to 0
 *      asserts bit2 to not be NULL
 *
 ************************/
T Bit2_new(int width, int height) {
        assert(width >=0 && height >= 0);
    
        T new_bit2 = malloc(sizeof(*new_bit2));

        assert(new_bit2 != NULL);

        new_bit2->height = height;
        new_bit2->width = width;
        new_bit2->data = Bit_new(height * width);

        return new_bit2;
}

/********** Bit2_free ********
 *
 * Frees the bit2, and deallocates the memory
 *
 * Parameters:
 *      T *bit2: the address to the bit2.
 * 
 * Return: none
 *
 * Notes:
 *      asserts bit2 to not be NULL
 *      asserts *bit2 to not be NULL
 *
 ************************/
void Bit2_free(T *bit2)
{
        assert(*bit2 != NULL && bit2 != NULL);
        Bit_free(&((*bit2)->data));
        free(*bit2);
}

/********** Bit2_get ********
 *
 * Access an element in the bit2 by specifying the index
 *
 * Parameters:
 *      T bit2: the bit2 we are accessing an element of
 *      int column: the column to access
 *      int row: the row to access
 * 
 * Return: 
 *.     An int of the value at [col, row] in the bit2
 *   
 * Notes:
 *      asserts column to be greater than 0 and less than width
 *      asserts row to be greater than 0 and less than height
 *
 ************************/
int Bit2_get(T bit2, int column, int row)
{
        assert(column >= 0 && column < bit2->width);
        assert(row >=0 && row < bit2->height);
        assert(bit2 != NULL);
        return Bit_get(bit2->data, row * (bit2->width) + column);
}

/********** Bit2_put ********
 *
 * Assign a value at a specified index of a Bit2
 *
 * Parameters:
 *      T uarray2: the bit2 we are assigning values to
 *      int column: the column to access
 *      int row: the row to access
 *      int value: the value to put in
 * 
 * Return: The previous value of the specified bit
 *   
 * Notes:
 *      asserts column to be greater than 0 and less than width
 *      asserts row to be greater than 0 and less than height
 *      asserts bit2 to not be NULL
 *      asserts value to be 0 or 1
 *
 ************************/
int Bit2_put(T bit2, int column, int row, int value)
{
        assert(bit2 != NULL);
        assert(column >= 0 && column < bit2->width);
        assert(row >=0 && row < bit2->height);
        assert(value == 0 || value == 1);

        return Bit_put(bit2->data, row * (bit2->width) + column, value);
}

/********** Bit2_map_row_major ********
 *
 * Allow user to specify a function (apply) that can be applied to every element
 * in a bit2 row by row 
 *
 * Parameters:
 *      T bit2: the bit2 we are applying this function to
 *      void apply: a function that takes in column and row indices, the bit2
 *                  , the value at [col, row], a void *closure
 *      void *closure: a pointer to a value that may be calculated and stored
 *                      when using the apply function.
 * 
 * Return: none
 *   
 * Notes:
 *      asserts bit2 to not be NULL
 *
 ************************/
void Bit2_map_row_major(T bit2, void apply(int i, int j, T bit2, int curr_val, 
                        void *closure), void *closure)
{       
        assert(bit2 != NULL)   ;
        for (int j = 0; j < bit2->height; j++) {
                for (int i = 0; i < bit2->width; i++) {
                        apply(i, j, bit2, Bit2_get(bit2, i, j), closure);
                }
        }     
}

/********** Bit2_map_col_major ********
 *
 * Allow user to specify a function (apply) that can be applied to every element
 * in a uarray2 column by column
 *
 * Parameters:
 *      T bit2: the bit2 we are applying this function to
 *      void apply: a function that takes in column and row indices, the uarray2
 *                  , the value at [col, row], a void *closure
 *      void *closure: a pointer to a value that may be calculated and stored
 *                      when using the apply function.
 * 
 * Return: none
 *   
 * Notes:
 *      asserts bit2 to not be NULL
 *
 ************************/
void Bit2_map_col_major(T bit2, 
            void apply(int i, int j, T bit2, int curr_val, void *closure), 
            void *closure)
{       
        assert(bit2 != NULL)   ;
        for (int i = 0; i < bit2->width; i++) {
                for (int j = 0; j < bit2->height; j++) {
                        apply(i, j, bit2, Bit2_get(bit2, i, j), closure);
                }
        }   
}