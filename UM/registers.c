#include "registers.h"

uint32_t get(int index, register_struct my_reg);
void put(int index, uint32_t value, register_struct my_reg);

register_struct initialize_reg() {
    register_struct our_reg = malloc(sizeof(struct register_struct));

    for (int i = 0; i < 8; i++){
        our_reg->registers[i] = 0;
    }
    return our_reg;
}

void free_reg(register_struct reg) {
    free(reg);
}

uint32_t get(int index, register_struct my_reg) {
    if (index < 0 || index > 7) {
        fprintf(stderr, "Error: Invalid register index %d\n", index);
        return 0;
    }

    return my_reg->registers[index];
}

void put(int index, uint32_t value, register_struct my_reg) {
    if (index < 0 || index > 7) {
        fprintf(stderr, "Error: Invalid register index %d\n", index);
        return;
    }

    my_reg->registers[index] = value;
}

void cmov(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg) {
    if (get((int)reg_c, my_reg) != 0) {
        put((int)reg_a, get(reg_b, my_reg), my_reg);
    }
}

void add(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg) {
    uint32_t b = get((int)reg_b, my_reg);
    uint32_t c = get((int)reg_c, my_reg);
    //uint32_t value = (b + c); 
    put((int)reg_a, b + c, my_reg);
}

void mul(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg) {
    uint32_t b = get((int)reg_b, my_reg);
    uint32_t c = get((int)reg_c, my_reg);
    //uint32_t value = (b + c); 
    put((int)reg_a, b * c, my_reg);
}


void divi(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg) {
    uint32_t b = get((int)reg_b, my_reg);
    uint32_t c = get((int)reg_c, my_reg);
    //uint32_t value = (b + c); 
    put((int)reg_a, b / c, my_reg);
}

void nand(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg) {
    uint32_t b = get((int)reg_b, my_reg);
    uint32_t c = get((int)reg_c, my_reg);
    //uint32_t value = (b + c); 
    put((int)reg_a, ~(b & c), my_reg);
}

void load(uint32_t reg_a, uint32_t value, register_struct my_reg) {
    //uint32_t a = get((int)reg_a, my_reg);
    put((int)reg_a, value, my_reg);
}

void free_reg(register_struct reg) {
    free(reg);
}

