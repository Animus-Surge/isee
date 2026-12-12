/**
 */

#include <errno.h>
#include <stdlib.h>
#include <stdio.h>

#include "isee.h"

void load_script(const char* filepath, void* buffer) {
  FILE* file;
  file = fopen(filepath, "r");
  
  if (file == NULL) {
    printf("File failed to open. %d\n", errno);

    return;
  }

  fread(buffer, sizeof(char), MAX_FILESIZE_CHAR, file);
}
