/**************************************************************
 *                     ppmtrans.c
 *
 *     Assignment: HW3 - Locality
 *     Authors:    Aahan Mehra, Paul Wang
 *     Date:       2/20/25
 *
 *     This program performs a variety of transformations on PPM images, 
 *     including rotations (90°, 180°, 270°), horizontal and vertical flipping,
 *     and transposition. The program utilizes the A2Methods interface to work 
 *     with both plain and blocked representations of 2D arrays, optimizing for
 *     different memory access patterns and performance. 
 *                                                                            
 *     The program reads an input PPM image from a file or standard input, 
 *     applies the specified transformation, and then outputs the modified 
 *     image to standard output. Additionally, if the user specifies the time 
 *     flag, the program will measure and log the execution time of the 
 *     transformation, writing performance data to the specified output file.  
 *
 **************************************************************/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include "cputiming.h"             
#include "assert.h"
#include "a2methods.h"
#include "a2plain.h"
#include "a2blocked.h"
#include "pnm.h"

#define flip_horizontal 1
#define flip_vertical 2
#define tranpose 3

#define SET_METHODS(METHODS, MAP, WHAT) do {                    \
        methods = (METHODS);                                    \
        assert(methods != NULL);                                \
        map = methods->MAP;                                     \
        if (map == NULL) {                                      \
                fprintf(stderr, "%s does not support "          \
                                WHAT "mapping\n",               \
                                argv[0]);                       \
                exit(1);                                        \
        }                                                       \
} while (false)


/********** transformation_data ********
 *
 * holds important data through the closure.
 * holds the methods class to find the height and width of uarrays
 * holds the uarray2 that we will write into.
 *
 ************************/
struct transformation_data {
        A2Methods_UArray2 write;
        A2Methods_T methods;
        int transformation;
};

A2Methods_UArray2 transform(Pnm_ppm image_data, A2Methods_T methods, 
                            int rotation, char *time_file_name, 
                            A2Methods_mapfun *map);
void action(int col, int row, A2Methods_UArray2 array2, void *current_entry, 
            void *closure);
void print_timeData(char *time_file_name, double time_used, void *closure);

static void
usage(const char *progname)
{
        fprintf(stderr, "Usage: %s [-rotate <angle>] "
                        "[-{row,col,block}-major] "
                        "[-time time_file] "
                        "[filename]\n",
                        progname);
        exit(1);
}


/********** main ********
 *
 * runs the ppm trans program where it transforms the image of choice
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
 *      expects valid number of arguments
 *
 * Notes:
 *      Throws assert for wrong input and exit failure for too many arguments
 *      Throws asserts for NULL methods, throws asserts for too many arguments
 *      Throws asserts for false arguments and usage
 *      file data can be stdin or an input file
 ************************/
int main(int argc, char *argv[])
{
        char *time_file_name = NULL;
        int   rotation       = 0;
        char* direction      = NULL;   
        int   i;

        /* default to UArray2 methods */
        A2Methods_T methods = uarray2_methods_plain; 
        assert(methods != NULL);

        /* default to best map */
        A2Methods_mapfun *map = methods->map_default; 
        assert(map != NULL);

        for (i = 1; i < argc; i++) {
                if (strcmp(argv[i], "-row-major") == 0) {
                        SET_METHODS(uarray2_methods_plain, map_row_major, 
                                    "row-major");
                } else if (strcmp(argv[i], "-col-major") == 0) {
                        SET_METHODS(uarray2_methods_plain, map_col_major, 
                                    "column-major");
                } else if (strcmp(argv[i], "-block-major") == 0) {
                        SET_METHODS(uarray2_methods_blocked, map_block_major,
                                    "block-major");
                } else if (strcmp(argv[i], "-rotate") == 0) {
                        if (!(i + 1 < argc)) {      /* no rotate value */
                                usage(argv[0]);
                        }
                        char *endptr;
                        rotation = strtol(argv[++i], &endptr, 10);
                        if (!(rotation == 0 || rotation == 90 ||
                            rotation == 180 || rotation == 270)) {
                                fprintf(stderr, 
                                        "Rotation must be 0, 90 180 or 270\n");
                                usage(argv[0]);
                        }
                        if (!(*endptr == '\0')) {    /* Not a number */
                                usage(argv[0]);
                        }
                } else if (strcmp(argv[i], "-flip") == 0) {
                        if (!(i + 1 < argc)) {      /* no flip value */
                                usage(argv[0]);
                        }      
                        direction = argv[++i];     
                        if ((strcmp(direction, "horizontal") == 1 
                             && strcmp(direction, "vertical") == 1)){
                                fprintf(stderr, 
                                       "Flip must be horizontal, vertical\n");
                                usage(argv[0]);
                        }
                        if (strcmp(direction, "horizontal") == 0) {
                                rotation = flip_horizontal;
                        }
                        else {
                                rotation = flip_vertical;
                        }            
                } else if (strcmp(argv[i], "-transpose") == 0) {
                        rotation = tranpose;
                } else if (strcmp(argv[i], "-time") == 0) {
                        if (!(i + 1 < argc)) {      /* no time file */
                                usage(argv[0]);
                        }
                        time_file_name = argv[++i];
                } else if (*argv[i] == '-') {
                        fprintf(stderr, "%s: unknown option '%s'\n", argv[0],
                                argv[i]);
                        usage(argv[0]);
                } else if (argc - i > 1) {
                        fprintf(stderr, "Too many arguments\n");
                        usage(argv[0]);
                } else {
                        break;
                }
        }

        FILE *fp;
        if (argc == i) {
                fp = stdin;
        } else {
                fp = fopen(argv[i], "rb");
        }
        
        if (fp == NULL) {
            fprintf(stderr, "Error opening file\n");
            exit(EXIT_FAILURE);
        }
        
        Pnm_ppm image_data = Pnm_ppmread(fp, methods);

        fclose(fp);

        A2Methods_UArray2 write = transform(image_data, methods, 
                                            rotation, time_file_name, map);

        /* stores the transformation back in image_data */
        image_data->pixels = write;
        image_data->width = methods->width(write);
        image_data->height = methods->height(write);

        Pnm_ppmwrite(stdout, image_data);
        Pnm_ppmfree(&image_data);

        exit(EXIT_SUCCESS);
}


/********** transform ********
 *
 * Runs the transformation of the images and tracks the time of given 
 * instruction
 *
 * Parameters:
 *      Pnm_pmm image_data : A struct that holds the data of the original image
 *      A2Methods_T Methods : The methods struct that holds access to uarray2,
 *                            uarray2b functions
 *      int rotation : an integer indicating the transformation to be had
 *      char * time_file_name : a char array the represents the name of the
 *                              file of the time data that will be written to.
 *      A2Methods_mapfun *map: The respective mapping function that was chosen
 *                             to be used (i.e. row-major, block-major.)
 *     
 *
 * Return: 
 *.     a uarray2 that represents the transformed image.
 *
 * Expects:
 *      all data allocated in the heap to be freed before the end of the 
 *      function executed.
 *
 * Notes:
 *      Throws assert for wrong input and exit failure for too many arguments
 *      file data can be stdin or an input file
 ************************/
A2Methods_UArray2 transform(Pnm_ppm image_data, A2Methods_T methods, 
                            int rotation, char *time_file_name, 
                            A2Methods_mapfun *map)
{
        /* begins program timer */
        CPUTime_T timer = CPUTime_New();
        double time_used = 0; 
        
        struct transformation_data *closure_holder = 
                malloc(sizeof(*closure_holder));
        assert(closure_holder != NULL);

        closure_holder->methods = methods;
        closure_holder->transformation = rotation;

        int width = image_data->width;
        int height = image_data->height;
        
        A2Methods_UArray2 write;

        CPUTime_Start(timer);

        /* checks which transformation the program executes*/
        if (rotation == 0) {
                write = image_data->pixels;
        } else if (rotation == 90) {
                write = methods->new(height, width, sizeof(struct Pnm_rgb));
                closure_holder->write = write;
                map(image_data->pixels, action, closure_holder);
        } else if (rotation == 180) {
                write = methods->new(width, height, sizeof(struct Pnm_rgb));
                closure_holder->write = write;
                map(image_data->pixels, action, closure_holder);           
        } else if (rotation == 270) {
                write = methods->new(height, width, sizeof(struct Pnm_rgb));
                closure_holder->write = write;
                map(image_data->pixels, action, closure_holder);    
        } else if (rotation == flip_horizontal) {
                write = methods->new(width, height, sizeof(struct Pnm_rgb));
                closure_holder->write = write;
                map(image_data->pixels, action, closure_holder);        
        } else if (rotation == flip_vertical) {
                write = methods->new(width, height, sizeof(struct Pnm_rgb));
                closure_holder->write = write;
                map(image_data->pixels, action, closure_holder);      
        } else if (rotation == tranpose) {
                write = methods->new(height, width, sizeof(struct Pnm_rgb));
                closure_holder->write = write;
                map(image_data->pixels, action, closure_holder);   
        }

        time_used = CPUTime_Stop(timer); 

        if(time_file_name != NULL) {
                print_timeData(time_file_name, time_used, closure_holder);
        }

        CPUTime_Free(&timer);
        free(closure_holder);

        if (rotation != 0) {
                methods->free(&image_data->pixels);
        }

        return write;
}


/********** action ********
 *
 * The apply function that is called when mapping. Stores current element value
 * to another uarray to transform the image. Can do 90, 180, 270 degree 
 * rotation, horizontal or vertical flip, transposation.
 * 
 *
 * Parameters:
 *      int col : the current column
 *      int row : the current row.
 *      A2Methods_Uarray2 array2 : A uarray2 that holds the original image data
 *      void * current_entry : a void pointer to an pnm_rgb struct that contains
 * the contains the current value at that given position 
 *      void *closure: a void pointer to a transformation_data struct that 
 *              holds the uarray2 to the new image and the methods class.
 *     
 * Return: 
 *.     none
 *
 * Expects:
 *      closure to be a transformation_data struct, current_entry to be a 
 *      Pnm_rgb struct.
 *
 * Notes:
 *      Throws assert for wrong input and exit failure for too many arguments
 *      file data can be stdin or an input file
 ************************/
void action(int col, int row, A2Methods_UArray2 array2, void *current_entry,
            void *closure)
{
        struct transformation_data *data = closure;
        
        A2Methods_UArray2 write = data->write;
        A2Methods_T methods = data->methods;
        int transform = data->transformation;

        int new_col, new_row;
        int height = methods->height(array2); 
        int width = methods->width(array2);

        /* set new column and new row for mapping */
        if (transform == 90) {
                new_col = height - row - 1; 
                new_row = col;
        } else if (transform == 180) {
                new_col = width - col - 1;
                new_row = height - row - 1;
        } else if (transform == 270) {
                new_col = row;
                new_row = width - col - 1;
        } else if (transform == flip_horizontal) {
                new_col = col;
                new_row = height - row - 1;
        } else if (transform == flip_vertical) {
                new_col = width - col - 1;
                new_row = row;
        } else if (transform == tranpose) {
                new_col = row;
                new_row = col;
        }

        /* writes the pixel to the new location */
        *((Pnm_rgb)(methods->at(write, new_col, new_row))) = 
                *((Pnm_rgb)current_entry); 
}

/********** print_timeData ********
 *
 * Time function that writes data to the output file.
 * 
 *
 * Parameters:
 *      char *time_file_name : char array for the time file name you write to
 *      double time_used : the time used to do the rotation or transformation
 *      void *closure: a void pointer to a transformation_data struct that 
                       holds the uarray2 to the new image and the methods 
                       class. Needed to calculate dimensions                    
 *
 * Return: 
 *     none
 *
 * Expects:
 *      closure to be a rotation data struct
 *
 * Notes:
 *      throws asserts for if the file is open.
 ************************/
void print_timeData(char *time_file_name, double time_used, void *closure) 
{
        FILE *fp = fopen(time_file_name, "w"); 

        if (fp == NULL) {
                fprintf(stderr, "Error: Unable to open file %s for writing.\n",
                        time_file_name);
                return;
        }

        struct transformation_data *data = closure;

        /* open closure */
        A2Methods_UArray2 write = data->write;
        A2Methods_T methods = data->methods;

        int width = methods->width(write);
        int height = methods->height(write); 

        fprintf(fp, "CPU Runtime: %.6f (ns)\n", time_used);

        float pxl_num = width * height;
        float time_per_pixel = time_used / pxl_num;

        fprintf(fp, "Time Per Pixel : %.6f (ns)\n", time_per_pixel);
        fclose(fp); 
}