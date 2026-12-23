#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  assert(str_append(&s, "Xer") == 0);
  assert(str_append(&s, "") == 0);
  assert(str_append(&s, "vii") == 0);

  assert(str_append(NULL, "vii") == -1);
  assert(str_append(&s, NULL) == -1);

  assert(str_append(&s, " is so gay") == 0);

  printf("%s: %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
