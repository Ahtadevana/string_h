#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  str_init_from_cstr(&s, "Xervii");

  printf("%zu", str_len(s.data));
  printf("%s: %zu %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
