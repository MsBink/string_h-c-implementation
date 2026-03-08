#include "s21_string.h"

char *s21_strtok(char *str, const char *delim) {
  static char *next = s21_NULL;
  char *result = s21_NULL;

  if (str != s21_NULL) next = str;

  while (*next && s21_strchr(delim, *next)) next++;

  if (next != s21_NULL && *next == '\0')
    result = s21_NULL;
  else {
    result = next;

    while (*next && next != s21_NULL && !s21_strchr(delim, *next)) next++;

    if (*next != '\0' && next != s21_NULL) {
      *next = '\0';
      next++;
    }
  }
  return result;
}