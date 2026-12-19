#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};
  assert(str_append(NULL, NULL) == -1);
  assert(str_append(&s, NULL) == -1);

  assert(str_append(&s, "") == 0);

  assert(str_append(&s, "Xer") == 0);
  assert(str_append(&s, "v") == 0);
  assert(str_append(&s, "i") == 0);
  assert(str_append(&s, "i") == 0);
  assert(str_append(&s, "i") == 0);
  assert(str_append(&s, ".") == 0);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
