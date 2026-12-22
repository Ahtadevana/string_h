#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};
  String d = {0};
  String a = {0};

  str_init_from_cstr(&s, "Xervii");
  str_reserve(&s, 1024);

  assert(str_clone(NULL, NULL) == -1);
  assert(str_clone(&d, NULL) == -1);
  assert(str_clone(NULL, &s) == -1);

  assert(str_clone(&d, &a) == -1);
  assert(str_clone(&s, &s) == -1);
  assert(str_clone(&d, &s) == 0);

  assert(str_clone(&a, &d) == 0);

  str_destroy(&s);
  str_destroy(&d);
  str_destroy(&a);
  return 0;
}
