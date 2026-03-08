#include "s21_string.h"

char *s21_strchr(const char *str, int c) {
  char *result = s21_NULL;
  s21_size_t i, count = 0;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == c && count == 0) {
      result = (char *)&str[i];
      count++;
    }
  }
  if (c == '\0') result = (char *)&str[i];
  return (char *)result;
}