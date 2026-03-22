/**************************************************************
 *
 *                     bit2.h
 *
 *     HW2:      iii
 *     Authors:  Paul Wang, Aahan Mehra
 *     Date:     2/10/25
 *
 *     Contains the function declarations of the Bit2 class   
 *
 **************************************************************/
#include "bit.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#ifndef BIT2_INCLUDED
#define BIT2_INCLUDED

#define T Bit2_T
typedef struct T *T;

extern int Bit2_width(T bit2);

extern int Bit2_height(T bit2);

extern T Bit2_new(int width, int height);

extern void Bit2_free(T *bit2);

extern int Bit2_get(T bit2, int column, int row);

extern int Bit2_put(T bit2, int column, int row, int value);

extern void Bit2_map_row_major(T bit2, 
            void apply(int i, int j, T bit2, int curr_val, void *closure), 
            void *closure);

extern void Bit2_map_col_major(T bit2, 
            void apply(int i, int j, T bit2, int curr_val, void *closure), 
            void *closure);

#undef T
#endif