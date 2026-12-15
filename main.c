#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s;

  str_init_from_cstr(&s, "Xervii");
  str_reserve(&s, 1024);

  str_shrink_to_fit(&s);

  printf("%zu\n", str_len(s.data));

  str_destroy(&s);
  return 0;
}
