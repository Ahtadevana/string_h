#include "xv_string.h"

#include <assert.h>
#include <stdio.h>

int main() {
  String s = {0};

  str_init_from_cstr(&s, "Xervii");

  assert(str_find(NULL, NULL) == NULL);
  assert(str_find(&s, NULL) == NULL);
  assert(str_find(NULL, "T") == NULL);

  assert(str_find(&s, "ervis") == NULL);
  assert(str_find(&s, "XXX") == NULL);
  assert(str_find(&s, "Xervii") != NULL);

  str_destroy(&s);
  return 0;
}
