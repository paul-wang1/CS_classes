#ifndef MEMORY_H
#define MEMORY_H

//create functions
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "assert.h"
#include "memory_struct.h"

typedef struct Memory *Memory;

Memory intialize(uint32_t *program_data, int sizeof_program_data);
void free_memory(Memory command);
int grab_instruction(Memory command, uint32_t *instruction);
uint32_t mapSegment(uint32_t size, Memory command);
void unmapSegment(int index, Memory command);
uint32_t loadSegment(uint32_t segment, uint32_t offset, Memory command);
void storeSegment(uint32_t segment, uint32_t offset, uint32_t value, Memory command);
void duplicate_program(uint32_t segment_index, Memory command, int new_pc);

#endif