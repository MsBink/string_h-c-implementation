#include "s21_string.h"

void *s21_memcpy(void *dest, const void *src, s21_size_t n) {
  unsigned char *DEST = dest;
  const unsigned char *SRC = src;
  for (; n != 0; DEST++, SRC++, n--) *DEST = *SRC;
  return dest;
}