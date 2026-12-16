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

  char* script = (char*) load_script((const char*) filepath);
  parse_script(script);


  return 0;
}
