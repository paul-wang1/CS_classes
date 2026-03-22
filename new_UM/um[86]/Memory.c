#include "Memory.h"
#include "stdio.h"
Memory intialize(uint32_t *program_data, int size_of_p) {
    Memory mem = malloc(sizeof(struct Memory));
    assert(mem != NULL);

    mem->memory = Seq_new(10);
    mem->program_size = size_of_p;
    //printf("Program size: %d\n", mem->program_size);
    mem->program_counter = 0;
    mem->unmapped_stack = Stack_new();

    // Load segment 0 (the program)
    Seq_addlo(mem->memory, program_data);

    return mem;
}

int grab_instruction(Memory command, uint32_t *instruction) {
    if (command->program_counter >= command->program_size) {
        fprintf(stderr, "Error: Program counter out of bounds\n");
        return 0; // Error code for false
    }

    uint32_t *program_data = (uint32_t *)Seq_get(command->memory,0);

    if (program_data == NULL) {
        //check runtime error
        fprintf(stderr, "Error: Program data is NULL\n");
        return 0; // Error code for false
    }
    *instruction = program_data[command->program_counter];
    //printf("Grabbed instruction\n");
    command->program_counter++;

    return 1;
}

uint32_t mapSegment(uint32_t size, Memory command) {
    if (size == 0) {
        fprintf(stderr, "Error: Size cannot be zero\n");
        return 0; // Error code for false
    }

    //catch out of bounds and all that

    if (!Stack_empty(command->unmapped_stack)) {
        int index = *(int*)Stack_pop(command->unmapped_stack);
        uint32_t *new_segment = calloc(size, sizeof(uint32_t));
        Seq_put(command->memory, index, new_segment);
        return (uint32_t)index;
    } else {
        uint32_t *new_segment = calloc(size, sizeof(uint32_t));
        Seq_addhi (command->memory, new_segment);
        return (uint32_t)(Seq_length(command->memory) - 1);
    }

}

void unmapSegment(int index, Memory command) {
    if (index >= Seq_length(command->memory)) {
        fprintf(stderr, "Error: Segment out of bounds\n");
        return;
    }

    // Free the memory for the segment
    uint32_t *segment_data = (uint32_t *)Seq_get(command->memory, index);

    if (segment_data == NULL) {
        fprintf(stderr, "Error: Segment data is NULL\n");
        return;
    }

    int *stack_index = malloc(sizeof(int));
    *stack_index = index;

    free(segment_data);
    segment_data = NULL;
    // Add the segment index to the stack of unmapped segments
    Stack_push(command->unmapped_stack, stack_index);
}

uint32_t loadSegment(uint32_t segment_index, uint32_t offset, Memory command) {

    
    uint32_t *segment_data = (uint32_t *)Seq_get(command->memory, (int)segment_index);
    if (segment_data == NULL) {
        fprintf(stderr, "Error: Segment data is NULL\n");
        return 0; // Error code for false
    }

    if (offset >= (sizeof(*segment_data) / sizeof(uint32_t))) {
        fprintf(stderr, "Error: Offset out of bounds\n");
        return 0; // Error code for false
    }

    return segment_data[(int)offset];
}

void storeSegment(uint32_t segment_index, uint32_t offset, uint32_t value, Memory command) {
    uint32_t *segment_data = (uint32_t *)Seq_get(command->memory, (int)segment_index);

    if (segment_data == NULL) {
        fprintf(stderr, "Error: Segment data is NULL\n");
        return;
    }

    if (offset >= (sizeof(*segment_data) / sizeof(uint32_t))) {
        fprintf(stderr, "Error: Offset out of bounds\n");
        return;
    }

    segment_data[(int)offset] = value;
}

void duplicate_segment(uint32_t segment_index, Memory command, int new_pc) {
    command->program_coun`ter = new_pc;
    
    if (segment_index == 0) {
        return;
    }

    if ((int)segment_index >= Seq_length(command->memory)) {
        fprintf(stderr, "Error: Segment out of bounds\n");
        return;
    }

    

    uint32_t *new_pdata = (uint32_t* )Seq_get(command->memory, (int)segment_index);

    if (new_pdata == NULL) {
        fprintf(stderr, "Error: Segment data is NULL\n");
        return;
    }

    
    int new_size = (sizeof(*new_pdata) / sizeof(uint32_t));
    

    uint32_t *old_pdata = (uint32_t* )Seq_get(command->memory, 0);

    free(old_pdata); 
    old_pdata = NULL;
    // Allocate new memory for the segment
    old_pdata = (uint32_t* )malloc(new_size * sizeof(uint32_t));
    //duplicate memory

    
    for (int i = 0; i < new_size ; i++) {
        new_pdata[i] = new_pdata[i];
    }    
    // new_pdata = (uint32_t* )Seq_get(command->memory, (int)segment_index);
}

void free_memory(Memory command) {
    // Free each segment in the memory
    for (int i = 0; i < Seq_length(command->memory); i++) {
        uint32_t *segment_data = (uint32_t *)Seq_get(command->memory, i);

        if (segment_data != NULL) {
            free(segment_data);
            segment_data = NULL;
        }
    }

    // Free the memory for the memory structure
    Seq_free(&command->memory);
    // Free the unmapped stack

    while (!Stack_empty(command->unmapped_stack)) {
        int *index = (int *)Stack_pop(command->unmapped_stack);
        free(index);
    }
    Stack_free(&command->unmapped_stack);
    free(command);
}


