/**
 * Memory handling functions
 */

#include "memory.h"

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

static uint8_t local_heap[LMEM_HEAP_SIZE];
static uint8_t local_stack[LMEM_STACK_SIZE];

static size_t stackptr = 0;

// Heap functions
void* bmalloc(size_t size) {
}
void* brealloc(void* existing_membuf, size_t new_size) {
}
void bfree(void* buf) {
}

// Stack functions

void lpush(char c) {
  if (stackptr >= LMEM_STACK_SIZE-1) {
  }

  local_stack[stackptr] = c;
  stackptr++;
}
char lpop() {
  if (stackptr <= 0) {
  }

  stackptr--;
  return local_stack[stackptr];
}
char lpeek() {
  if (stackptr <= 0) {
  }

  return local_stack[stackptr-1];
}

// Call stack
void lpush_call(char* function, void* line) {}
