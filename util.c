#include <stddef.h>
#include <stdio.h>
#include <string.h>

#include "isee.h"

void print_script(void* script) {
  size_t linenum = 1;
  line_t *current_line = ((script_t*)script)->first_line;

  printf("####################\n");
  printf("# %-16s #\n", ((script_t*)script)->file_name);
  printf("####################\n\n");

  while (current_line->next_line != NULL) {
    printf("%-5d | %s\n", linenum, current_line->line_contents);

    current_line = current_line->next_line;
    linenum++;
  }

  printf("\n");
}

