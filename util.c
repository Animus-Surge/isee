#include <stddef.h>
#include <stdio.h>

#include "isee.h"

void print_script(void* script) {
  script_t *script_struct = (script_t*) script;
  
  size_t linenum = 1;
  line_t *current_line = script->first_line;

  printf("####################\n");
  printf("# %-16s #\n", script_struct->file_name);
  printf("####################\n\n");

  while (current_line->next_line != NULL) {
    printf("%-5d | %s\n", linenum, current_line->line_contents);

    current_line = current_line->next_line;
    linenum++;
  }

  printf("\n");
}

