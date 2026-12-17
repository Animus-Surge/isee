#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "isee.h"

void print_script(void* script) {
  size_t linenum = 1;
  line_t *current_line = ((script_t*)script)->first_line;

  printf("####################\n");
  printf("# %-16s #\n", ((script_t*)script)->file_name);
  printf("####################\n\n");

  while (current_line->next_line != NULL) {
    printf("%-5u | %s\n", linenum, current_line->line_contents);

    current_line = current_line->next_line;
    linenum++;
  }

  printf("\n");
}


size_t split(char** array, char* source, char* sep) {
  size_t index = 0;

  char* token = strtok(source, sep);
  while (token) {
    // Ignore blank lines
    if (strlen(token) == 0) continue;

    array[index] = token;
    index++; // Built-in safety check! It'll segfault if it overflows
    token = strtok(NULL, sep);
  }

  return index;
}
