/**
 */

#include <errno.h>
#include <stdlib.h>
#include <stdio.h>

#include "isee.h"

void* load_script(const char* filepath) {
  char* buffer = malloc(MAX_FILESIZE_CHAR);
  FILE* file;
  file = fopen(filepath, "r");
  
  if (file == NULL) {
    printf("File failed to open. %d\n", errno);
    // TODO: print a readable message based on errno
    return NULL;
  }

  fread(buffer, sizeof(char), MAX_FILESIZE_CHAR, file);

  // Now we convert every line into a line struct.
  
}
