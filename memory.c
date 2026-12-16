/**
 * Memory handling functions
 */

#include "memory.h"

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

static uint8_t local_heap[LMEM_HEAP_SIZE];
static uint8_t local_stack[LMEM_STACK_SIZE];

static void* stackptr = &local_stack[LMEM_STACK_SIZE-1];

// Initializes local memory buffers
void init_lmem() {
  

}


// Heap functions
void* bmalloc(size_t size) {
}
void* brealloc(void* existing_membuf, size_t new_size) {
}
void bfree(void* buf) {
}

// Stack functions
void pushc(char c) {

}
