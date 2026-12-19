#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  assert(str_init(NULL) == -1);
  assert(str_init(&s) == 0);
  assert(str_init(&s) == -1);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
