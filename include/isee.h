#ifndef ISEE_H
#define ISEE_H

#include <stddef.h>

// The maximum allowed filesize in characters
#define MAX_FILESIZE_CHAR 1000000

// Doubly linked-list implementation
typedef struct {
  void* prev_line;
  void* next_line;

  char* line_contents;
  size_t line_length_chars;
} line_t;

typedef struct {
  char* file_name;

  // Keeps track of character count and whatnot
  size_t file_size_chars;
  size_t file_size_lines;

  void* first_line;
} script_t; 


// Parsing
void* parse_script(char*);
void* parse_line(char*);

// Handling
void run_line(void*);

// File handling functions
void* load_script(const char*);

// Utility functions
void print_script(void*);

size_t split(char**, char*, char*);

#endif  // ISEE_H
