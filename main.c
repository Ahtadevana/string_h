#include "xv_string.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  char *unsafe = malloc(sizeof(char));
  unsafe[0] = 'A';

  String s = {
      .data = unsafe,
      .len = 1,
  };

  printf("%p: %zu, %zu\n", s.data, s.len, s.cap);

  int err = str_reserve(&s, 1024);

  printf("%d, %zu\n", err, strlen(s.data));
  printf("%.*s\n", (int)str_len(s.data), s.data);

  printf("%p: %zu, %zu\n", s.data, s.len, s.cap);

  str_destroy(&s);
  return 0;
}
