#include "xv_string.h"

#include <stdio.h>

int main() {
  String x = {0};

  str_init_from_cstr(&x, "Helllo");
  str_reserve(&x, 1024);

  str_append(&x, " World!");

  str_remove(&x, 3);

  printf("%s: %zu, %zu\n", x.data, x.len, x.cap);

  // error handling
  Str_Err err = str_clear(NULL);
  if (err != STR_OK) {
    printf("Error handle this\n");
  }

  String y = {0};
  int res = 0;
  str_init_from_cstr(&y, "Haze");

  str_compare(&x, &y, &res);
  printf("%d\n", res);

  str_clear(&x);

  str_destroy(&x);
  str_destroy(&y);

  return 0;
}
