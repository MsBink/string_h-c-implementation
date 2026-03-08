#include "s21_string.h"

void *s21_trim(const char *src, const char *trim_chars) {
  if (src == s21_NULL || trim_chars == s21_NULL) return s21_NULL;
  int flag = 0;
  s21_size_t len_src = s21_strlen(src);
  s21_size_t len_trim = s21_strlen(trim_chars);
  char *result = calloc(len_src + 1, sizeof(char));
  if (result == s21_NULL)
    result = s21_NULL;
  else {
    s21_size_t start_index = 0;
    for (s21_size_t i = 0; i < len_src; i++, src++) {
      flag = 0;
      for (s21_size_t j = 0; j < len_trim; j++, trim_chars++) {
        if (*src == *trim_chars) flag = 1;
      }
      if (flag != 1) {
        start_index = i;
        src--;
        i = len_src;
      }
      trim_chars -= len_trim;
    }
    int count = 0;
    for (s21_size_t i = start_index; i < len_src; src++, i++) {
      flag = 0;
      for (s21_size_t j = 0; j < len_trim; j++, trim_chars++) {
        if (*src == *trim_chars) {
          flag = 1;
          count++;
        }
      }
      if (flag == 0) count = 0;
      trim_chars -= len_trim;
    }
    src -= (len_src - start_index);
    for (s21_size_t i = start_index; i < (len_src - count);
         i++, result++, src++)
      *result = *src;
    result -= ((len_src - count) - start_index);
  }
  return result;
}