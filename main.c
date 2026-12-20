#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  str_init_from_cstr(&s, "XXerXviiX");

  str_remove(&s, 0);
  str_remove(&s, 3);
  str_remove(&s, 6);

  printf("=============\n%p\n", s.data);
  printf("%s, %zu, %zu\n=============\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
