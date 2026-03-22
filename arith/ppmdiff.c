#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include "assert.h"
#include "uarray2.h"
#include "a2methods.h"
#include "a2plain.h"
#include "pnm.h"
#include "mem.h"

// typedef struct Closure
// {
//         A2Methods_T methods;
//         Pnm_ppm image1;
//         Pnm_ppm image2;
//         double sum;
// } *Closure;

// void action(int col, int row, A2Methods_UArray2 array2, void *current_entry,
//             void *closure);
double compare_pixels(Pnm_rgb image1_pix, Pnm_rgb image2_pix, int denom_1, int denom_2);

int main (int argc, char *argv[]) 
{

    if(argc != 3) {
        fprintf(stderr, "Incorrect Number of Files \n");
        exit(EXIT_FAILURE);
    }
    FILE *file1;
    FILE *file2;
    A2Methods_T methods = uarray2_methods_plain;
    assert(methods != NULL);

    A2Methods_mapfun *map = methods->map_default;
    assert(map != NULL);

    if (strcmp(argv[1], "-") == 0 && strcmp(argv[2], "-") == 0) {
        fprintf(stderr, "Incorrect input \n");
        exit(EXIT_FAILURE);
    }

    if (strcmp(argv[1], "-") == 0) {
        file1 = stdin;
    } else {
        file1 = fopen(argv[1], "r");
    }

    
    assert(file1 != NULL);
    
    
    if (strcmp(argv[2], "-") == 0) {
        file2 = stdin;
    } else {
        file2 = fopen(argv[2], "r");
    }
    
    assert(file2 != NULL);

    Pnm_ppm image1 = Pnm_ppmread(file1, methods);
    Pnm_ppm image2 = Pnm_ppmread(file2, methods);

    // Closure closure_holder = ALLOC(sizeof(*closure_holder));

    // closure_holder -> methods = methods;
    // closure_holder -> image1 = image1;
    // closure_holder -> image2 = image2;
    // closure_holder -> sum = 0.0;

    int image1_width = image1->width;
    int image1_height = image1->height;
    int image2_width = image2->width;
    int image2_height = image2->height;

    int width_diff = image1_width - image2_width;
    int height_diff = image1_height - image2_height;

    if(width_diff > 1 || width_diff < -1 || 
       height_diff > 1 || height_diff < -1) {
        printf("%.1f\n", 1.0);
        fprintf(stderr, "Incorrect dimensions between images \n");
        exit(EXIT_FAILURE);
    }

    int width;
    int height;

    if (width_diff >= 0) {
        width = image2_width;
    } else if (width_diff < 0) {
        width = image1_width;
    } 

    if (height_diff >= 0) {
        height = image2_height;
    } else if (height_diff < 0) {
        height = image1_height;
    }

    printf("width: %d\n", width);
    printf("height: %d\n", height);
    
    double sum = 0;
    
    for(int col = 0; col < width; col++) {
        for (int row = 0; row < height; row++) {
            Pnm_rgb image1_pix = methods->at(image1->pixels, col, row);
            Pnm_rgb image2_pix = methods->at(image2->pixels, col, row);

            sum += compare_pixels(image1_pix, image2_pix, image1->denominator, image2->denominator);
            // printf("%lf\n", sum);
        }
    }
    
    // A2Methods_UArray2 mapper = methods->new(width, height, 1);

    // map(mapper, action, closure_holder);

    double final_sum = sqrt(sum / (3 * width * height));
    
    printf("PPM difference is: %.4lf \n", final_sum);
    
}

// void action(int col, int row, A2Methods_UArray2 array2, void *current_entry, void *closure) 
// {
//     (void)array2;
//     (void)current_entry;
//     Closure closure_data = (Closure)closure;
//     Pnm_rgb image1_pix = closure_data->methods->at(closure_data->image1->pixels, col, row);
//     Pnm_rgb image2_pix = closure_data->methods->at(closure_data->image2->pixels, col, row);
//     double partial_sum = compare_pixels(image1_pix, image2_pix, closure_data->image1->denominator, closure_data->image2->denominator);
//     closure_data->sum += partial_sum;
// }

double compare_pixels(Pnm_rgb image1_pix, Pnm_rgb image2_pix, int denom_1, int denom_2) 
{

    double R_diff = (((double)image1_pix->red / denom_1) - ((double)image2_pix->red / denom_2));

    double G_diff = (((double)image1_pix->green / denom_1) - ((double)image2_pix->green / denom_2));

    double B_diff = (((double)image1_pix->blue / denom_1) - ((double)image2_pix->blue / denom_2));
    
    R_diff *= R_diff;

    G_diff *= G_diff;

    B_diff *= B_diff;

    return R_diff + G_diff + B_diff;
    
}