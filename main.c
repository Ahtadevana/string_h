#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};
  str_init_from_cstr(&s, "X");

  str_reserve(&s, 1024);

  str_append(&s, "ervii is sucha cutie :3");

  printf("%s, %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
