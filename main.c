#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String x = {0};
  String y = {0};

  str_init_from_cstr(&x, "Xervii");

  str_clone(&y, &x);

  printf("%s : %s\n", x.data, y.data);

  str_destroy(&x);
  str_destroy(&y);

  return 0;
}
