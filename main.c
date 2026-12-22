#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  str_init_from_cstr(&s, "Xervii");

  assert(str_find(NULL, NULL, NULL) == -1);
  assert(str_find(&s, NULL, NULL) == -1);
  assert(str_find(&s, "Xer", NULL) == -1);

  char *res = NULL;
  assert(str_find(&s, "Xer", &res) == 0);
  assert(str_find(&s, "erv", &res) == 0);
  assert(str_find(&s, "", &res) == -1);
  assert(str_find(&s, "\0", &res) == -1);
  assert(str_find(&s, "iiN", &res) == -1);

  str_destroy(&s);
  return 0;
}
