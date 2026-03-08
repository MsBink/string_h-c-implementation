#include "s21_string.h"

void *s21_to_upper(const char *str) {
  if (str == s21_NULL) return s21_NULL;
  s21_size_t n = s21_strlen(str);
  char *dest = calloc(n + 1, sizeof(char));
  if (dest != s21_NULL) {
    for (s21_size_t i = 0; i < n; i++, dest++, str++) {
      if (*str >= 97 && *str <= 122)
        *dest = *str - 32;
      else
        *dest = *str;
    }
    dest -= n;
  } else
    dest = s21_NULL;
  return dest;
}
