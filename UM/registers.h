#ifndef REGISTERS_H
#define REGISTERS_H
#include <stdio.h>
#include <stdlib.h>
#include "register_struct.h"


typedef struct register_struct *register_struct;

register_struct initialize_reg();
void free_reg(register_struct reg);
uint32_t get(int index, register_struct my_reg);
void put(int index, uint32_t value, register_struct my_reg);
uint32_t sLoad(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void sStore(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void mul(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void cmov(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void add(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void divi(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void nand(uint32_t reg_a, uint32_t reg_b, uint32_t reg_c, register_struct my_reg);
void load(uint32_t reg_a, uint32_t value, register_struct my_reg);

#endif