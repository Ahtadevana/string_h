#include "xv_string.h"

#include <stdio.h>

int main() {
  String s = {0};
  int err = str_init(&s);

  // printf("%p: %zu, %zu\n", s.data, s.size, s.cap);
  printf("%zu\n", str_len("Test"));
  printf("%d\n", err);

  str_free(&s);
  return 0;
}
