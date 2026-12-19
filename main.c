#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  assert(str_remove(NULL, 0) == -1);
  assert(str_remove(&s, 0) == -1);

  str_init_from_cstr(&s, "Xervii");

  assert(str_remove(&s, 1024) == -1);
  assert(str_remove(&s, 5) == 0);
  assert(str_remove(&s, 0) == 0);
  assert(str_remove(&s, 0) == 0);
  assert(str_remove(&s, 0) == 0);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
