#ifndef XV_STRING_H
#define XV_STRING_H

#include <stddef.h>

typedef struct {
  char *data;
  size_t len;
  size_t cap;
} String;

typedef enum {
  STR_OK = 0,
  STR_NULL_ARG,
  STR_INVALID_ARG,
  STR_BAD_ALLOC,
  STR_BAD_REALLOC,
  STR_OVERFLOW,
  STR_INDEX_OUT_OF_BOUNDS,
} Str_Err;

Str_Err str_init(String *str);
Str_Err str_init_from_cstr(String *str, const char *cstr);
Str_Err str_init_from_cchar(String *str, const char cchar);
Str_Err str_init_cap(String *str, size_t cap);

void str_destroy(String *str);

Str_Err str_reserve(String *str, size_t new_cap);
Str_Err str_shrink_to_fit(String *str);

Str_Err str_append(String *str, const char *cstr);
Str_Err str_insert(String *str, size_t index, const char cchar);
Str_Err str_remove(String *str, size_t index);
Str_Err str_clear(String *str);

Str_Err str_compare(const String *str_a, const String *str_b, int *res);
const char *str_find(const String *str, const char *substr);
Str_Err str_clone(String *dst, const String *src);

size_t str_len(const char *cstr);

#endif /* ifndef XV_STRING_H */
