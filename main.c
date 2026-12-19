#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  assert(str_reserve(NULL, 0) == -1);
  assert(str_reserve(&s, 0) == 0);

  str_init_cap(&s, 1024);

  assert(str_reserve(&s, 1024) == 0);

  assert(str_reserve(&s, 2) == 0);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
