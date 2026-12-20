#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  str_init_from_cstr(&s, "vi");

  str_insert(&s, 0, 'r');
  str_insert(&s, 0, 'e');
  str_insert(&s, 0, 'X');

  str_insert(&s, 5, 'i');

  printf("=============\n%p\n", s.data);
  printf("%s, %zu, %zu\n=============\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
