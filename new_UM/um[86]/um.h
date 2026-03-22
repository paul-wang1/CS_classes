#include "io.h"
#include "registers.h"
#include "Memory.h"
#include "assert.h"
#include "stdio.h"
#include <bitpack.h>
#include <sys/stat.h>


void run(int argc, char *argv[]);
void command_loop(Memory command, register_struct reg);
uint32_t *download_program(FILE *fp, char *argv, int *program_size);