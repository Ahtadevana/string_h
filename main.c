#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  assert(str_insert(&s, 1, 'X') == -1);

  str_init_from_cstr(&s, "evii");

  assert(str_insert(&s, 1024, 'X') == -1);

  assert(str_insert(&s, 1, 'r') == 0);
  assert(str_insert(&s, 0, 'X') == 0);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
