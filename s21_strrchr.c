#include "s21_string.h"

char *s21_strrchr(const char *str, int c) {
  char *result = s21_NULL;
  int len = s21_strlen(str);
  do {
    if (str[len] == c) {
      result = (char *)(str + len);
    }
    --len;
  } while (len >= 0 && !result);
  return result;
}