#ifndef XV_STRING_H
#define XV_STRING_H

#include <stddef.h>

typedef struct {
  char *data;
  size_t size;
  size_t cap;
} String;

int str_init(String *str);
void str_destroy(String *str);

int str_init_from_cstr(String *str, const char *cstr);

size_t str_len(const char *cstr);

#endif /* ifndef XV_STRING_H */
