#include "xv_string.h"
#include <stddef.h>
#include <stdlib.h>

int str_init(String *str) {
  if (str == NULL || str->data != NULL) {
    return -1;
  }

  str->data = malloc(sizeof(char));
  if (str->data == NULL) {
    str->size = str->cap = 0;
    return -1;
  }
  str->size = 0;
  str->cap = 1;

  return 0;
}

void str_destroy(String *str) {
  if (str == NULL) {
    return;
  }
  free(str->data);

  str->data = NULL;
  str->size = str->cap = 0;
}

size_t str_len(const char *cstr) {
  if (cstr == NULL) {
    return 0;
  }
  size_t size = 0;
  while (*cstr != '\0') {
    size++;
    cstr++;
  }
  return size;
}
