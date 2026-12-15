#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  str_init_from_cstr(&s, "ervii");

  str_reserve(&s, 1024);

  int err = str_insert(&s, 0, 'X');
  err = str_len(s.data);

  printf("%d\n", err);
  printf("%s\n", s.data);

  str_destroy(&s);
  return 0;
}
