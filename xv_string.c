#include "xv_string.h"
#include <stddef.h>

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
