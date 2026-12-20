#include "xv_string.h"

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  String s = {0};

  str_append(&s, "Xer");
  str_append(&s, "vii");
  str_append(&s, " is so gay");

  printf("=============\n%p\n", s.data);
  printf("%s, %zu, %zu\n=============\n", s.data, s.len, s.cap);

  str_destroy(&s);

  return 0;
}
