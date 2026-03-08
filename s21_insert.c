#include "s21_string.h"

void *s21_insert(const char *src, const char *str, s21_size_t start_index) {
  if (src == s21_NULL || str == s21_NULL || start_index > s21_strlen(src))
    return s21_NULL;
  s21_size_t length_src = s21_strlen(src);
  s21_size_t length_str = s21_strlen(str);
  char *result = calloc((length_src + length_str + 1), sizeof(char));
  if (result != s21_NULL) {
    for (s21_size_t i = 0; i < start_index; i++, result++, src++)
      *result = *src;
    for (s21_size_t i = 0; i < length_str; i++, result++, str++) *result = *str;
    for (s21_size_t i = start_index; i < length_src; i++, result++, src++)
      *result = *src;
  }
  result -= (length_src + length_str);
  return result;
}