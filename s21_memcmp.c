#include "s21_string.h"

int s21_memcmp(const void *arr1, const void *arr2, s21_size_t n) {
  unsigned char *ptr1 = (unsigned char *)arr1;
  unsigned char *ptr2 = (unsigned char *)arr2;
  int result = 0;
  for (; n != 0 && result == 0; ptr1++, ptr2++, n--) result = *ptr1 - *ptr2;
  return result;
}