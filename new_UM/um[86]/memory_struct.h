#ifndef MEMORY_STRUCT_H
#define MEMORY_STRUCT_H
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "seq.h"
#include "stack.h"


struct Memory {
    Seq_T memory; // Pointer to the memory sequence
    uint32_t size; // Size of the memory
    int program_size;
    int program_counter;    // Size of the memory
    Stack_T unmapped_stack; // Pointer to the stack
};

#endif