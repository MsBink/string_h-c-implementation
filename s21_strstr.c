#include "s21_string.h"

char *s21_strstr(const char *haystack, const char *needle) {
  char *result = s21_NULL;
  if (*needle == '\0') {
    result = (char *)haystack;
  }

  while (*haystack != '\0') {
    if (*haystack == *needle &&
        s21_memcmp(haystack, needle, s21_strlen(needle)) == 0) {
      result = (char *)haystack;
    }
    haystack++;
  }

  return result;
}