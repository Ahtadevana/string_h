#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String x = {0};
  String y = {0};
  String z = {0};

  str_init_from_cchar(&x, 'A');
  str_init_from_cchar(&y, 'B');
  str_init_from_cchar(&z, 'B');

  printf("%d\n", str_compare(&x, &y));
  printf("%d\n", str_compare(&y, &x));
  printf("%d\n", str_compare(&y, &z));

  str_destroy(&x);
  str_destroy(&y);
  str_destroy(&z);

  return 0;
}
