#ifndef ISEE_MEMORY_H
#define ISEE_MEMORY_H

#include <stddef.h>
#include <stdint.h>

#define MAX_VAR_COUNT 128
#define LMEM_HEAP_SIZE 64 * (1024 * 1024) // Should be 64 MiB
#define LMEM_STACK_SIZE 8 * (1024 * 1024) // Should be 8 MiB

/**
 * Memory management
 */

struct alloc_segment {
  uint8_t* start;
  size_t size;
};

union lvar_type {
  int int_val;
  float float_val;
  char char_val;
  void* ptr_val;
};

typedef struct {
  char* key;
  union lvar_type value;
} lvar_t;

void init_lmem(void);
void destroy_lmem(void);

// Heap functions
void* bmalloc(size_t);
void* brealloc(void*, size_t);
void bfree(void*);

// Stack functions

void pushc(char); // 8 bit
void pushi(int);  // 16 bit
void pushf(float); // 32 bit
void pushl(long int); // 32 bit

char popc(void);
int popi(void);
float popf(void);
float popl(long int);

#endif
