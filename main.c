#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};
  String x = {0};

  assert(str_shrink_to_fit(NULL) == -1);
  assert(str_shrink_to_fit(&s) == 0);

  str_init_from_cstr(&s, "Xervii");
  str_reserve(&s, 1024);

  assert(str_shrink_to_fit(&s) == 0);

  str_init(&x);

  assert(str_shrink_to_fit(&x) == 0);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);
  str_destroy(&x);

  return 0;
}
