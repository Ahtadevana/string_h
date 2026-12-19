#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  assert(str_init_cap(NULL, 1024) == -1);
  assert(str_init_cap(&s, 0) == -1);
  assert(str_init_cap(&s, 1024) == 0);

  assert(str_init_cap(&s, 1024) == -1);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
