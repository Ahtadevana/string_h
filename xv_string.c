#include "xv_string.h"
#include <stddef.h>

size_t str_len(const char *str) {
  if (str == NULL) {
    return 0;
  }
  size_t size = 0;
  while (*str != '\0') {
    size++;
    str++;
  }
  return size;
}
