/**
 * Parsing functions
 */

#include <ctype.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "isee.h"

void* parse_script(char* script_contents) {
  // Split to lines
  char** line_array = malloc(512*1000);
  size_t num_lines = split(line_array, script_contents, "\n");

  // Now we parse lines character by character until whitespace or symbol
  char*** token_array = malloc(512*512*1000); // 1000 lines of 512 512-character tokens... what the flip)

  for (size_t line_num = 0; line_num < num_lines; line_num++) {
    char* line_text = line_array[line_num];
    size_t line_len = strlen(line_text);

    char last_char = '\0';
    char token[512];
    size_t token_ind = 0;

    // Flags
    int token_is_numeric = 0; // i.e. 3.141592 or 525600
    int token_is_identifier = 0; // Will also match keywords. Keywords will be filtered out in line parsing.
    int token_is_symbol = 0; // i.e. ; or (
    int token_is_operator = 0; // i.e. +=
    int token_is_string = 0; // i.e. "Hello World!"
    int token_is_char_string = 0; // i.e. 'A'

    // Line character by character
    for (size_t char_ind = 0; char_ind < line_len; char_ind++) {
      char c = line_text[char_ind];

      if (!isprint(c)) {
        printf("Error: invalid character at line %lu, character %lu; unexpected %#X", line_num+1, char_ind+1, c);
        // Could fail here... maybe have a parameter handle that? Or continue to find more syntax errors could be a good thing. We'll do that for now
      }

      // Check the character against types
      if (!token_is_numeric && !token_is_identifier && !token_is_symbol && !token_is_operator && !token_is_string && !token_is_char_string) {
        
        // Last character in the line
        if (c == '\0') {
          //Append
        }

        // Current character is whitespace
        if (isspace(c)) {
          // Last character is whitespace
          if (isspace(last_char)) {
            continue; // Ignore it.
          }

          //Append
        }

        // Numeric
        
        // Identifier
        
        // Operator


        
        continue;
      }
      
      // Numeric values
      if (token_is_numeric) {
        // [0-9]+\.?[0-9]+

      } else if (token_is_identifier) {
      } else if (token_is_symbol) {
      } else if (token_is_operator) {
      }
    }

    // Append to the token array
  }

  free(token_array);
  free(line_array);

  // Return the script.
  return NULL;
}
