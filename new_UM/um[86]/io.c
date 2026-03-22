#include "io.h"

void write_out(uint32_t value) {
    if (value > 255 || (int)value < 0) {
        fprintf(stderr, "Error: Value out of range (0-255)\n");
        return;
    }

    fprintf(stdout, "%c", value);
}

uint32_t read_in() {
    char data = 0;

    //fgets(data, sizeof(data), stdin);

    return data;

}