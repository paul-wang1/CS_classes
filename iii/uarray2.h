/**************************************************************
 *
 *                     uarray2.h
 *
 *     HW2:      iii
 *     Authors:  Paul Wang, Aahan Mehra
 *     Date:     2/10/25
 *
 *     Contains the function declarations of the UArray2 class.     
 *
 **************************************************************/


#include "uarray.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#ifndef UARRAY2_INCLUDED
#define UARRAY2_INCLUDED

#define T UArray2_T
typedef struct T *T;

extern int UArray2_width(T uarray2);

extern int UArray2_height(T uarray2);

extern int UArray2_size(T uarray2);

extern T UArray2_new(int width, int height, int size);

extern void UArray2_free(T *uarray2);

extern void *UArray2_at(T uarray2, int column, int row);

extern void UArray2_map_row_major(T uarray2, 
            void apply(int column, int row, T uarray2, 
                    void *current_entry, void *closure), 
            void *closure);

extern void UArray2_map_col_major(T uarray2, 
            void apply(int column, int row, T uarray2, 
                    void *curr_val, void *closure), 
            void *closure);

#undef T
#endif






