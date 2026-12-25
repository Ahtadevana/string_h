#include "xv_string.h"

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

int str_init(String *str) {
  if (str == NULL || str->data != NULL) {
    return -1;
  }

  str->data = malloc(sizeof(char));
  if (str->data == NULL) {
    return -1;
  }
  str->data[0] = '\0';

  str->len = 0;
  str->cap = 1;

  return 0;
}

int str_init_from_cstr(String *str, const char *cstr) {
  if (str == NULL || str->data != NULL) {
    return -1;
  }
  if (cstr == NULL) {
    return -1;
  }

  const size_t cstr_cap = str_len(cstr) + 1;

  str->data = malloc(cstr_cap);
  if (str->data == NULL) {
    return -1;
  }

  memcpy(str->data, cstr, cstr_cap);

  str->len = cstr_cap - 1; // excludes '\0'
  str->cap = cstr_cap;

  return 0;
}

int str_init_from_cchar(String *str, const char cchar) {
  if (str == NULL || str->data != NULL) {
    return -1;
  }
  if (cchar == '\0') {
    return str_init(str);
  }

  str->data = malloc(2);
  if (str->data == NULL) {
    return -1;
  }
  str->data[0] = cchar;
  str->data[1] = '\0';

  str->len = 1;
  str->cap = 2;

  return 0;
}

int str_init_cap(String *str, size_t cap) {
  if (str == NULL || str->data != NULL) {
    return -1;
  }
  if (cap == 0) {
    return -1;
  }

  str->data = malloc(cap);
  if (str->data == NULL) {
    return -1;
  }
  str->data[0] = '\0';

  str->len = 0;
  str->cap = cap;

  return 0;
}

void str_destroy(String *str) {
  if (str == NULL) {
    return;
  }
  free(str->data);

  str->data = NULL;
  str->len = str->cap = 0;
}

int str_reserve(String *str, size_t new_cap) {
  if (str == NULL) {
    return -1;
  }
  if (new_cap <= str->cap) {
    return 0;
  }
  if (str->data == NULL) {
    return str_init_cap(str, new_cap);
  }

  char *new_str = realloc(str->data, new_cap);
  if (new_str == NULL) {
    return -1;
  }
  str->data = new_str;
  str->cap = new_cap;

  return 0;
}

int str_shrink_to_fit(String *str) {
  if (str == NULL) {
    return -1;
  }
  if (str->data == NULL) {
    return 0;
  }
  if (str->len == 0) {
    str_destroy(str);
    return 0;
  }
  if ((str->len + 1) == str->cap) {
    return 0;
  }

  char *new_str = realloc(str->data, str->len + 1);
  if (new_str == NULL) {
    return -1;
  }
  str->data = new_str;
  str->cap = str->len + 1;

  return 0;
}

// TODO: [ADVANCED] consider making str_append() handle self
//                  aliasing/overlapping memory
int str_append(String *str, const char *cstr) {
  if (str == NULL) {
    return -1;
  }
  if (cstr == NULL) {
    return -1;
  }
  const size_t cstr_len = str_len(cstr);
  if (cstr_len == 0) {
    return 0;
  }

  if (str->data == NULL) {
    return str_init_from_cstr(str, cstr);
  }

  if (str->len > SIZE_MAX - cstr_len - 1) {
    return -1;
  }
  if (str->len + cstr_len >= str->cap) {
    const size_t new_cap = str->len + cstr_len + 1;

    char *new_str = realloc(str->data, new_cap);
    if (new_str == NULL) {
      return -1;
    }
    str->data = new_str;
    str->cap = new_cap;
  }

  memcpy(&str->data[str->len], cstr, cstr_len + 1);
  str->len += cstr_len;

  return 0;
}

int str_insert(String *str, size_t index, const char cchar) {
  if (str == NULL) {
    return -1;
  }
  if (cchar == '\0') {
    return -1;
  }

  if (str->data == NULL) {
    if (index != 0) {
      return -1;
    }
    return str_init_from_cchar(str, cchar);
  }

  if (index > str->len) {
    return -1;
  }

  if (str->len + 1 == str->cap) {
    if (str->cap > SIZE_MAX / 2) {
      return -1;
    }
    const size_t new_cap = str->cap * 2;

    char *new_str = realloc(str->data, new_cap);
    if (new_str == NULL) {
      return -1;
    }
    str->data = new_str;
    str->cap = new_cap;
  }

  memmove(&str->data[index + 1], &str->data[index], (str->len + 1) - index);

  str->data[index] = cchar;
  str->len++;

  return 0;
}

int str_remove(String *str, size_t index) {
  if (str == NULL || str->data == NULL) {
    return -1;
  }
  if (index >= str->len) {
    return -1;
  }

  memmove(&str->data[index], &str->data[index + 1], str->len - index);
  str->len--;

  return 0;
}

int str_clear(String *str) {
  if (str == NULL) {
    return -1;
  }
  if (str->data == NULL || str->len == 0) {
    return 0;
  }
  str->data[0] = '\0';
  str->len = 0;

  return 0;
}

int str_compare(const String *str_a, const String *str_b, int *res) {
  if (str_a == NULL || str_b == NULL || res == NULL) {
    return -1;
  }

  const size_t shortest_len = str_a->len < str_b->len ? str_a->len : str_b->len;
  if (shortest_len > 0) {
    *res = memcmp(str_a->data, str_b->data, shortest_len);

    if (*res != 0) {
      return 0;
    }
  }

  if (str_a->len == str_b->len) {
    *res = 0;
    return 0;
  }
  if (str_a->len < str_b->len) {
    *res = -1;
  } else {
    *res = 1;
  }

  return 0;
}

const char *str_find(const String *str, const char *substr) {
  if (str == NULL || str->data == NULL) {
    return NULL;
  }
  if (substr == NULL) {
    return NULL;
  }

  const size_t substr_len = str_len(substr);
  if (substr_len == 0) {
    return str->data;
  }
  if (substr_len > str->len) {
    return NULL;
  }

  char *found = NULL;
  for (size_t i = 0; i <= str->len - substr_len; ++i) {
    for (size_t j = 0; j < substr_len; ++j) {
      if (str->data[i + j] != substr[j]) {
        break;
      }
      if (j == substr_len - 1) {
        found = &str->data[i];
        return found;
      }
    }
  }
  return found;
}

int str_clone(String *dst, const String *src) {
  if (dst == src) {
    return -1;
  }
  if (dst == NULL || src == NULL) {
    return -1;
  }
  if (src->data == NULL) {
    if (dst->data != NULL) {
      str_destroy(dst);
    }
    return 0;
  }

  char *buf = malloc(src->len + 1);
  if (buf == NULL) {
    return -1;
  }
  if (dst->data == NULL) {
    str_destroy(dst);
  }
  dst->data = buf;

  memcpy(dst->data, src->data, src->len + 1);

  dst->len = src->len;
  dst->cap = src->len + 1;

  return 0;
}

size_t str_len(const char *cstr) {
  if (cstr == NULL) {
    return 0;
  }
  size_t size = 0;

  while (*(cstr++) != '\0') {
    size++;
  }
  return size;
}
