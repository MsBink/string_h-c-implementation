#include "s21_string.h"

char *s21_strpbrk(const char *str1, const char *str2) {
  char *result = s21_NULL;
  bool found = false;

  while (!found && *str1 != '\0') {
    if (s21_strchr(str2, *str1)) {
      result = (char *)str1;
      found = true;
    }
    str1++;
  }
  return result;
}