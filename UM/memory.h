#ifndef MEMORY_H
#define MEMORY_H

//create functions
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "memory_struct.h"

typedef struct memory *memory;

memory intialize();

void mapSegment(uint32_t data, memory command);
int get_instruction(memory command, uint32_t index);
void unmapSegment();
uint32_t loadSegment();

#endif