#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String x = {0};

  str_init_from_cstr(&x, "AAABBBAAA");

  const char *substr = str_find(&x, "");

  if (substr == NULL) {
    printf("%p\n", substr);
  } else {
    printf("%s\n", substr);
  }

  str_destroy(&x);

  return 0;
}
