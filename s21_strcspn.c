#include "s21_string.h"

s21_size_t s21_strcspn(const char *str1, const char *str2) {
  s21_size_t count = 0, result = 0;
  while (*str1 && !result) {
    const char *s = (char *)str2;
    while (*s) {
      if (*str1 == *s) result = 1;
      s++;
    }
    if (!result) {
      count++;
      str1++;
    }
  }
  return count;
}