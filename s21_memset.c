#include "s21_string.h"

void *s21_memset(void *dest, int c, s21_size_t n) {
  unsigned char *DEST = dest;
  for (; n != 0; DEST++, n--) *DEST = c;
  return dest;
}