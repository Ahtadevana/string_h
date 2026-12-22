#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  assert(str_init_from_cstr(&s, "") == 0);

  str_destroy(&s);

  return 0;
}
