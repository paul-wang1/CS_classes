/**************************************************************
 *
 *                     a2plain.c
 *
 *     HW3:      locality
 *     Authors:  Aahan Mehra, Paul Wang
 *     Date:     2/20/25
 *
 *     This file implements a 2D array structure using UArray2 as the 
 *     underlying data structure. It provides an implementation of the 
 *     A2Methods_T interface, which allows for element access, memory 
 *     management, and iteration functions (both row-major and column-major).
 *
 *     This module acts as a "plain" version of A2Methods, meaning it does not 
 *     use block-based optimizations. It ensures compatibility with clients 
 *     expecting the A2Methods_T interface for handling 2D arrays.
 *
 **************************************************************/

#include <string.h>

#include <a2plain.h>
#include "uarray2.h"

/************************************************/
/* Define a private version of each function in */
/* A2Methods_T that we implement.               */
/************************************************/

typedef A2Methods_UArray2 A2;

/********** new ********
 *
 * Creates a new instance of the 2D array using UArray2.
 *
 * Parameters:
 *     int width  : the number of columns in the array
 *     int height : the number of rows in the array
 *     int size   : the size in bytes of each element
 *
 * Return: 
 *     A new instance of A2 (2D array)
 *
 * Notes:
 *     Uses UArray2 as the underlying structure.
 ************************/
static A2 new(int width, int height, int size)
{
        return UArray2_new(width, height, size);
}

/********** new_with_blocksize ********
 *
 * Creates a new instance of the 2D array, ignoring blocksize.
 *
 * Parameters:
 *     int width     : the number of columns in the array
 *     int height    : the number of rows in the array
 *     int size      : the size in bytes of each element
 *     int blocksize : unused parameter in this implementation
 *
 * Return: 
 *     A new instance of A2 (2D array)
 *
 * Notes:
 *     Blocksize is ignored as this is a plain implementation.
 ************************/
static A2 new_with_blocksize(int width, int height, int size, int blocksize)
{
        (void) blocksize;
        return UArray2_new(width, height, size);
}

/********** a2free ********
 *
 * Frees the allocated memory of a 2D array.
 *
 * Parameters:
 *     A2 *array2 : a pointer to the 2D array instance to be freed
 *
 * Return: 
 *     None
 *
 ************************/
static void a2free (A2 *array2)
{
        UArray2_free((void *) array2);
}

/********** width ********
 *
 * Returns the number of columns in the 2D array.
 *
 * Parameters:
 *     A2 array2 : the 2D array instance
 *
 * Return: 
 *     The width (number of columns) of the array
 *
 ************************/
static int width (A2 array2)
{
        return UArray2_width(array2);
}

/********** height ********
 *
 * Returns the number of rows in the 2D array.
 *
 * Parameters:
 *     A2 array2 : the 2D array instance
 *
 * Return: 
 *     The height (number of rows) of the array
 *
 ************************/
static int height(A2 array2)
{
        return UArray2_height(array2);
}

/********** size ********
 *
 * Returns the size in bytes of each element in the 2D array.
 *
 * Parameters:
 *     A2 array2 : the 2D array instance
 *
 * Return: 
 *     The size of an element in bytes
 *
 ************************/
static int size (A2 array2)
{
        return UArray2_size(array2);
}

/********** blocksize ********
 *
 * Returns the blocksize for this implementation.
 *
 * Parameters:
 *     A2 array2 : the 2D array instance (unused)
 *
 * Return: 
 *     Always returns 1 (no blocking used)
 *
 * Notes:
 *     Blocksize is not applicable in this plain implementation.
 ************************/
static int blocksize(A2 array2)
{
        (void) array2;
        return 1;
}

/********** at ********
 *
 * Returns a pointer to the element at a given position.
 *
 * Parameters:
 *     A2 array2 : the 2D array instance
 *     int i     : the column index (0 <= i < width)
 *     int j     : the row index (0 <= j < height)
 *
 * Return: 
 *     A pointer to the element at position (i, j)
 *
 ************************/
static A2Methods_Object *at(A2 array2, int i, int j)
{       
        return UArray2_at(array2, i, j); 
}

static void map_row_major(A2 uarray2,
                          A2Methods_applyfun apply,
                          void *cl)
{
        UArray2_map_row_major(uarray2, (UArray2_applyfun*)apply, cl);
}

static void map_col_major(A2 uarray2,
                          A2Methods_applyfun apply,
                          void *cl)
{
        UArray2_map_col_major(uarray2, (UArray2_applyfun*)apply, cl);
}

struct small_closure {
        A2Methods_smallapplyfun *apply; 
        void                    *cl;
};

static void apply_small(int i, int j, UArray2_T uarray2,
                        void *elem, void *vcl)
{
        struct small_closure *cl = vcl;
        (void)i;
        (void)j;
        (void)uarray2;
        cl->apply(elem, cl->cl);
}

static void small_map_row_major(A2        a2,
                                A2Methods_smallapplyfun  apply,
                                void *cl)
{
        struct small_closure mycl = { apply, cl };
        UArray2_map_row_major(a2, apply_small, &mycl);
}

static void small_map_col_major(A2        a2,
                                A2Methods_smallapplyfun  apply,
                                void *cl)
{
        struct small_closure mycl = { apply, cl };
        UArray2_map_col_major(a2, apply_small, &mycl);
}


/* 
 * Defines the function pointers for A2Methods_T operations on a plain 2D array
 */
static struct A2Methods_T uarray2_methods_plain_struct = {
        new,
        new_with_blocksize,
        a2free,
        width,
        height,
        size,
        blocksize,
        at,
        map_row_major,
        map_col_major,
        NULL,
        map_row_major,
        small_map_row_major,
        small_map_col_major,
        NULL,
        small_map_row_major,
};

/* finally the payoff: here is the exported pointer to the struct */

A2Methods_T uarray2_methods_plain = &uarray2_methods_plain_struct;
