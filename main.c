#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};
  str_init_cap(&s, 1024);

  assert(str_shrink_to_fit(NULL) == -1);
  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  assert(str_shrink_to_fit(&s) == 0);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
