#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String x = {0};
  String y = {0};

  int res = 0;
  str_compare(&x, &y, &res);

  printf("%d\n", res);

  str_destroy(&x);
  str_destroy(&y);

  return 0;
}
