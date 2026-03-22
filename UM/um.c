#include "um.h"

typedef enum {
    CMOV = 0,      // Conditional Move
    SLOAD,         // Segmented Load
    SSTORE,        // Segmented Store
    ADD,           // Addition
    MUL,           // Multiplication
    DIV,           // Division
    NAND,          // Bitwise NAND
    HALT,          // Halt
    MAP,           // Map Segment
    UNMAP,         // Unmap Segment
    OUTPUT,        // Output
    INPUT,         // Input
    LOADP,         // Load Program
    LV             // Load Value
} UM_Opcode;

#define byte_size 8
// void command_loop(memory command, register_struct reg);
// uint32_t *download_program(FILE *fp, char *argv);

void run(int argc, char *argv[]) {
    assert(argc == 2);
    // if (argc == 2) {
    //     FILE *fp = fopen(argv[1], "r");
    //     assert(fp != NULL);
    //     run(fp);
    // } else if (argc == 1) {
    //     run(stdin);
    // }
    int program_size = 0;
    FILE *fp = fopen(argv[1], "rb");
    uint32_t *program_data = download_program(fp, argv[1], &program_size);

    //printf("Downloaded Successfully\n");

    Memory command = intialize(program_data, program_size);
    register_struct reg = initialize_reg();
    //printf("Initialize Called\n");
    assert(reg != NULL);
    command_loop(command, reg);
    free(reg);
}

uint32_t *download_program(FILE *fp, char *filename, int *program_size) {
    // char *readLine = NULL;
    // size_t length = 0;
    // uint32_t *program = NULL;
    // int program_size = 0;

    // while (getline(&readLine, &length, fp) != -1) {
    //     if (readLine[0] == '\n') {
    //         continue;
    //     }
    //     program = realloc(program, (program_size + 1) * sizeof(uint32_t));
    //     assert(program != NULL);
    //     program[program_size] = strtoul(readLine, NULL, 10);
    //     program_size++;
    // }
    // free(readLine);
    // return program;

    struct stat file_stat;
    if (stat(filename, &file_stat) == -1) {
        perror("stat");
        exit(EXIT_FAILURE);
    }
    size_t file_size = file_stat.st_size;
    *program_size = (file_size / 4) ;

    uint32_t *program = malloc(file_size);
    if (program == NULL) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }    

    for (int i = 0; i < *program_size; i++) {

                /* Read in one char at a time */
                int pos1 = getc(fp);
                int pos2 = getc(fp);
                int pos3 = getc(fp);
                int pos4 = getc(fp);

                assert(pos1 != EOF && pos2 != EOF && pos3 != EOF &&
                       pos4 != EOF);
                uint32_t word = 0;

                /* Combine the 4 bytes into one 32 byte word */
                word = Bitpack_newu(word, byte_size, 24, pos1) |
                       Bitpack_newu(word, byte_size, 16, pos2);
                word |= Bitpack_newu(word, byte_size, 8, pos3) |
                        Bitpack_newu(word, byte_size, 0, pos4);
                program[i] = word;
     }


    fclose(fp);
    return program;
}

void command_loop(Memory command, register_struct reg) {

    uint32_t instruction;
    uint32_t halt = 1;
    while (grab_instruction(command,&instruction) && halt) {
        uint32_t opcode = Bitpack_getu(instruction, 4, 28);
        uint32_t reg_a = Bitpack_getu(instruction, 3, 6);
        uint32_t reg_b = Bitpack_getu(instruction, 3, 3);
        uint32_t reg_c = Bitpack_getu(instruction, 3, 0);
        //printf("Opcode: %u, RA: %u, RB: %u, RC: %u\n", opcode, reg_a, reg_b, reg_c);
        uint32_t a_val = get(reg_a, reg);
        uint32_t b_val = get(reg_b, reg);
        uint32_t c_val = get(reg_c, reg);

        if (opcode == CMOV) {
            cmov(reg_a, reg_b, reg_c, reg);

        } else if (opcode == SLOAD) {
            put(reg_a, loadSegment(b_val, c_val, command), reg);

        } else if (opcode == SSTORE) {
            storeSegment(a_val, b_val,c_val, command);

        } else if (opcode == ADD) {
            add(reg_a, reg_b, reg_c, reg);

        } else if (opcode == MUL) {
            mul(reg_a, reg_b, reg_c, reg);

        } else if (opcode == DIV) {
            divi(reg_a, reg_b, reg_c, reg);

        } else if (opcode == NAND) {
            nand(reg_a, reg_b, reg_c, reg);

        } else if (opcode == HALT) {
           halt = 0;
        } else if (opcode == MAP) {
            mapSegment(c_val, command);

        } else if (opcode == UNMAP) {
            unmapSegment(c_val, command);

        } else if (opcode == OUTPUT) {
            write_out(c_val);

        } else if (opcode == INPUT) {

        } else if (opcode == LOADP) {

        } else if (opcode == LV) {
            reg_a = Bitpack_getu(instruction, 3, 25);
            uint32_t value = Bitpack_getu(instruction, 25, 0);
            load(reg_a, value, reg);
        }
    }

    printf("end of program\n");
    // Free the memory allocated for the program
    free_memory(command);
    free_reg(reg);
}






