# String
A basic dynamic string type implemented in C. Can be used to do basic string operations.

## Features
- Dynamically sized string
- Explicit custom error values
- Provides many string construction functions
- Basic string operations such as construction, destruction, insertion, deletion, and utilities such as comparing, finding, etc.

## Requirements
- GCC or Clang
- C version: ≥c11
- Make

## Build and compile
```
# clone
https://github.com/Ahtadevana/string_h.git
cd string_h

# build
make main
```

## Usage
```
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
```

## API
|Name|Purpose|
|:---|:---|
|Str_Err str_init(String *str)|Initialize an empty string and a space for NULL terminator|
|Str_Err str_init_from_cstr(String *str, const char *cstr)|Initialize a string from a substring|
|Str_Err str_init_from_cchar(String *str, const char cchar)|Initialize a string big enough for 1 character and NULL terminator|
|Str_Err str_init_cap(String *str, size_t cap)|Allocate enough string space for passed in capacity and a NULL terminator|
|void str_destroy(String *str)|Free a string object and act as a safe no-op for double free|
|Str_Err str_reserve(String *str, size_t new_cap)|Reserve a space based on the passed in capacity, prevents shrinking as a no-op|
|Str_Err str_shrink_to_fit(String *str)|Shrink unused allocated spaces to fit current size. Deallocates the string object if the length is zero|
|Str_Err str_append(String *str, const char *cstr)|Append to fit a substring (Does not support self aliasing)|
|Str_Err str_insert(String *str, size_t index, const char cchar)|Insert a character by index, construct a string object in index 0 if string is empty|
|Str_Err str_remove(String *str, size_t index)|Remove a character by index|
|Str_Err str_clear(String *str)|Empty a string and reset its metadata to its 0 values|
|Str_Err str_compare(const String *str_a, const String *str_b, int *res)|Compare two strings lexicographically|
|const char *str_find(const String *str, const char *substr)|Find a substring and return a char pointer view of the first occurrence, returns NULL if substring doesn't exist|
|Str_Err str_clone(String *dst, const String *src)|Copy a string. Does not allocate unused spaces from source and NULL copying is allowed|
|size_t str_len(const char *cstr)|returns a length of a substring|

## Design Decisions
- General growth size in the string library is 2x. But, `str_append` specifically grow the capacity to fit just enough to allocate the current and the appended substring's length.
- Explicit error values are stored in Str_Err.
- Any String objects must be zero-initialized.

## Limitations
- No advanced string manipulation functions
- Not well optimized
- `str_find` uses a naive substring search algorithm
- `str_append` doesn't support self appending
- Slow (Probably)
