/**
 * IC (ISee)
 *
 * A C interpreter, written in C
 */
#include <stdlib.h>
#include <stdio.h>

#include "isee.h"

int main(int argc, char** argv) {
  char* filepath;
  if (argc >= 2) {
    filepath = argv[1];
  } else {
    printf("No file provided.\n");
    return 1;
  }

  char* buffer = malloc(1000);

  load_script((const char*) filepath, buffer);

  printf("%s:\n%s\n", filepath, buffer);

  free(buffer);

  return 0;
}
