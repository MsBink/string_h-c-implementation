#include "s21_string.h"

char *s21_strncat(char *dest, const char *src, s21_size_t n) {
  s21_size_t i, dest_len = s21_strlen(dest);
  for (i = 0; i < n; i++) {
    if (src[i] != '\0') dest[dest_len + i] = src[i];
  }
  dest[dest_len + i] = '\0';
  return dest;
}