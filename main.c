#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  assert(str_init_from_cchar(NULL, 'X') == -1);
  assert(str_init_from_cchar(&s, '\0') == -1);
  assert(str_init_from_cchar(&s, 'X') == 0);

  assert(str_init_from_cchar(&s, 'X') == -1);

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
