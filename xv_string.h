#ifndef XV_STRING_H
#define XV_STRING_H

#include <stddef.h>

typedef struct {
  char *data;
  size_t len;
  size_t cap;
} String;

int str_init(String *str);
int str_init_from_cstr(String *str, const char *cstr);
int str_init_from_cchar(String *str, const char cchar);
int str_init_cap(String *str, size_t cap);

void str_destroy(String *str);

int str_reserve(String *str, size_t new_cap);
int str_shrink_to_fit(String *str);

int str_append(String *str, const char *cstr);
int str_insert(String *str, size_t index, const char cchar);
int str_remove(String *str, size_t index);
int str_clear(String *str);

int str_compare(const String *str_a, const String *str_b, int *res);
const char *str_find(const String *str, const char *substr);
int str_clone(String *dst, const String *src);

size_t str_len(const char *cstr);

#endif /* ifndef XV_STRING_H */
