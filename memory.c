/**
 * Memory handling functions
 */

#include "memory.h"

#include <stddef.h>
#include <stdlib.h>

static void* local_heap;
static void* local_stack;

static size_t stack_pointer = LMEM_STACK_SIZE - 1;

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
