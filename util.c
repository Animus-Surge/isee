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


char** split(char* source, char* sep) {
  char** token_arr = malloc(512 * 1000);
  size_t token_index = 0;

  char* token = strtok(source, sep);
  while (token) {
    if (strlen(token) == 0) continue;

    token_arr[token_index] = token;
    token_index++; // Built-in safety check! It'll segfault if it overflows
    token = strtok(NULL, sep);
  }

  printf("%s\n", token_arr[0]);
  
  return token_arr;
}
