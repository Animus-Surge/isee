#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "isee.h"

void* parse_script(char* script_contents) {
  // Testing first line
  printf("ISEE\n");
  
  printf("Source: \n%s\n\n", script_contents);

  char** lines = split(script_contents, "\n");

  char* line0 = lines[0];

  printf("%s\n", line0);

  return NULL;
}
