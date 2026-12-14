#ifndef XV_STRING_H
#define XV_STRING_H

#include <stddef.h>

typedef struct {
  char *data;
  size_t size;
  size_t cap;
} String;

size_t str_len(const char *cstr);

#endif /* ifndef XV_STRING_H */
