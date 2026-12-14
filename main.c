#include "xv_string.h"

#include <stdio.h>
#include <string.h>

int main() {
  String s = {
      .data = NULL,
  };

  printf("%p: %zu, %zu\n", s.data, s.len, s.cap);

  int err = str_reserve(&s, 1024);

  printf("%d, %zu\n", err, strlen(s.data));
  printf("%.*s\n", (int)str_len(s.data), s.data);

  printf("%p: %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);
  return 0;
}
