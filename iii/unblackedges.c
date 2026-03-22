/**************************************************************
 *
 *                     unblackedges.c
 *
 *     HW2:      iii
 *     Authors:  Paul Wang, Aahan Mehra
 *     Date:     2/10/25
 *
 *     The program processes PBM image files to remove black edges
 *     from the image. It identifies black pixels connected to outer
 *     edges and replaces them with white pixels. To do this, it uses
 *     a stack-based approach to find new black edges to test the 
 *     neighbors of. It then outputs the modified image in PBM format.
 *
 **************************************************************/

#include "bit2.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "stack.h"
#include "pnmrdr.h"
 
void read_data(Bit2_T data, Pnmrdr_T board, int width, int height);
void find_edges(Bit2_T data, Stack_T blacked_edges, int width, int height); 
void check_outside_ring(Bit2_T data, Stack_T blacked_edges, 
                        int width, int height);
void push_black(Bit2_T data, Stack_T blacked_edges, int width, int height);
void check_inside(Bit2_T data, Stack_T blacked_edges, int width, int height);
void write_file(Bit2_T data, int width, int height);

/* Point structure contains the locations of any specific bit */
typedef struct {
    int x;
    int y;
} Point;

#define BLACK 1
#define WHITE 0
#define EMPTY 1

/********** main ********
 *
 * runs the unblackedges program to remove all black edges from a pbm file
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
 *      Throws assert for wrong input and exit failure for too many arguments
 *      file data can be stdin or an input file
 ************************/
int main(int argc, char *argv[]) {
        FILE *fp;
        
        if (argc == 2) {
                fp = fopen(argv[1], "r");
                assert(fp != NULL);
        } else if (argc == 1) {
                fp = stdin;
        } else {
                exit(EXIT_FAILURE);
        }

        Pnmrdr_T board = Pnmrdr_new(fp);
        Pnmrdr_mapdata map_data = Pnmrdr_data(board);

        int width = map_data.width;
        int height = map_data.height;

        assert(width != 0 && height != 0);

        Bit2_T data = Bit2_new(width, height);
        Stack_T blacked_edges = Stack_new();

        read_data(data, board, width, height);
        find_edges(data, blacked_edges, width, height);
        write_file(data, width, height);

        Bit2_free(&data);
        Stack_free(&blacked_edges);
        Pnmrdr_free(&board);
        fclose(fp);

        return 0;
}

/********** read_data ********
 *
 * Reads the data from the Pmnrdr interface to the bit2 map. 
 *
 * Parameters:
 *      Bit2_T data: The bit2 map that the board writes data into.
 *      Pnmrdr_T board: The data that contains the not-yet-unblacked edges. Will
 *                      write data into data.
 *      int width: the width of the image
 *      int height : the height of the image. 
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and board data to not be null.
 *      Expects width and height to be valid dimensions and correctly correspond
 *      to the image data.
 *
 * Notes:
 ************************/
void read_data(Bit2_T data, Pnmrdr_T board, int width, int height) {
        for (int i = 0; i < height; i++) {
                for (int j = 0; j < width; j++) {
                        Bit2_put(data, j, i, Pnmrdr_get(board));
                }
        }
}

/********** find_edges ********
 *
 * locates and replaces the black edges with white. Calls two helper functions
 * to execute instruction.
 *
 * Parameters:
 *      Bit2_T data: The map that contains the image data.
 *      Stack_T blacked_edges: A stack that contians the locations of the black
 *                              edges in the bit2.
 *                        
 *      int width: the width of the image
 *      int height : the height of the image. 
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and black_edges data to not be null.
 *      Expects width and height to be valid dimensions and correctly correspond
 *      to the image data.
 *
 * Notes:
 ************************/
void find_edges(Bit2_T data, Stack_T blacked_edges, int width, int height) 
{
        /* finds the original black edges. */
        check_outside_ring(data, blacked_edges, width, height);

        /* checks for remaining blackedges inside the image. */
        check_inside(data, blacked_edges, width, height);
}


/********** check_outside_ring ********
 *
 * locates the blackedges that exist on the oustide ring of the image. As in,
 * find the original black edges and push them onto the stack.
 *
 * Parameters:
 *      Bit2_T data: The map that contains the image data.
 *      Stack_T blacked_edges: A stack that contians the locations of the black
 *                              edges in the bit2.
 *                        
 *      int width: the width of the image
 *      int height : the height of the image. 
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and black_edges data to not be null.
 *      Expects width and height to be valid dimensions and correctly correspond
 *      to the image data.
 *
 * Notes:
 ************************/
void check_outside_ring(Bit2_T data, Stack_T blacked_edges, int width,
                        int height)
{
        /* iterate through the top row and bottom row. */
        for (int i = 0; i < width; i++) {
                push_black(data, blacked_edges, i, 0);
                push_black(data, blacked_edges, i, height - 1);
        }

        /* iterate through the left and right columns 
        while also avoiding corners. */
        for (int i = 1; i < height - 1; i++) {
                push_black(data, blacked_edges, 0, i);
                push_black(data, blacked_edges, width - 1, i);
        }
}

/********** check_inside ********
 *
 * pops of stack and unblacks the pixel, and then pushes the neighbors of the 
 * pixel back onto the stack. Does this until the stack is empty. This searches
 * through the entire image for black edges.
 *
 * Parameters:
 *      Bit2_T data: The map that contains the image data.
 *      Stack_T blacked_edges: A stack that contians the locations of the black
 *                              edges in the bit2 map.
 *      int width: the width of the image
 *      int height : the height of the image. 
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and black_edges data to not be null.
 *      Expects width and height to be valid dimensions and correctly correspond
 *      to the image data.
 *
 * Notes:
 * checks thefor correct bounds before pushing onto the stack.
 ************************/
void check_inside(Bit2_T data, Stack_T blacked_edges, int width, int height) 
{
        while (Stack_empty(blacked_edges) != EMPTY) {
                Point *bit_loc = Stack_pop(blacked_edges);

                /* changes current location to white. */
                Bit2_put(data, bit_loc->x, bit_loc->y, WHITE);

                /* pushes neighbors on the stack if it is in bounds. */
                if (bit_loc->x != 0) {
                        push_black(data, blacked_edges, 
                                   bit_loc->x - 1, bit_loc->y);
                } 
                if (bit_loc->x != width - 1) {
                        push_black(data, blacked_edges, 
                                   bit_loc->x + 1, bit_loc->y);
                }  
                if (bit_loc->y != 0) {
                        push_black(data, blacked_edges, 
                                   bit_loc->x, bit_loc->y - 1);
                } 
                if (bit_loc->y != height - 1) {
                        push_black(data, blacked_edges, 
                                   bit_loc->x, bit_loc->y + 1);
                }
                
                /* frees the popped bit location */
                free(bit_loc);
        }
}

/********** push_black ********
 *
 * checks if the bit at the given location of the bit2 map is black. If it is,
 * it creates a point structure for location that is pushed onto the stack.
 *
 * Parameters:
 *      Bit2_T data: The map that contains the image data.
 *      Stack_T blacked_edges: A stack that contians the locations of the black
 *                              edges in the bit2 map.
 *      int width: column location of the current bit.
 *      int height : row location of the current bit.
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and black_edges data to not be null.
 *      Expects width and height to be within the correct dimensions.
 *
 * Notes:
 * checks for correct bounds before pushing onto the stack.
 * The point struct created is then freed in the check_inside function.
 * 
 * throws runtime error for creating of new points if there is no memory.
 ************************/
void push_black(Bit2_T data, Stack_T blacked_edges, int width, int height) {
        if (Bit2_get(data, width, height) == BLACK) {
                Point *location = malloc(sizeof(Point));
                assert(location != NULL);
                location->y = height;
                location->x = width;

                Stack_push(blacked_edges, location);
        }
}

/********** write_file ********
 *
 * converts the data in the bit2 map into a readable pbm file. Writes to the 
 * standard output. 
 *
 * Parameters:
 *      Bit2_T data: The map that contains the image data.
 *      Stack_T blacked_edges: A stack that contians the locations of the black
 *                              edges in the bit2 map.
 *      int width: the width of the file
 *      int height : the height of the file
 * 
 * Return: 
 *.     None
 *
 * Expects:
 *      data and black_edges data to not be null.
 *      Expects width and height to be the right dimensions.
 *
 * Notes:
 * checks for correct bounds before pushing onto the stack.
 * The point struct created is then freed in the check_inside function.
 ************************/
void write_file(Bit2_T data, int width, int height)
{
        fprintf(stdout, "P1\n%i %i\n", width, height);
        for (int i = 0; i < height; i++) {
                for (int j = 0; j < width; j++) {
                        fprintf(stdout, "%d ", Bit2_get(data, j, i));
                }
                    fprintf(stdout, "\n");
        }
}


