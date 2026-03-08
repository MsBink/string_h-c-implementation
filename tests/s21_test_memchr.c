#include "main.h"

START_TEST(find_memchr_1) {
  const void *arr = "teststring";
  int c = 's';
  s21_size_t n = 10;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(find_memchr_2) {
  const void *arr = "teststring";
  int c = 's';
  s21_size_t n = 3;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(find_memchr_3) {
  const void *arr = "!@#$%^&*5234345";
  int c = '&';
  s21_size_t n = 15;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(find_memchr_4) {
  const void *arr = "teststring";
  int c = 'g';
  s21_size_t n = 11;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(find_memchr_5) {
  const void *arr = "test string\n";
  int c = '\n';
  s21_size_t n = 12;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(find_memchr_6) {
  const void *arr = "test string ";
  int c = ' ';
  s21_size_t n = 12;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(no_find_memchr_1) {
  const void *arr = "teststring";
  int c = 'a';
  s21_size_t n = 10;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(no_find_memchr_2) {
  const void *arr = "teststring";
  int c = 'g';
  s21_size_t n = 2;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

START_TEST(memchr_out_end_str) {
  const void *arr = "test\0string";
  int c = 'g';
  s21_size_t n = 11;
  char *result = s21_memchr(arr, c, n);
  char *reference = memchr(arr, c, n);

  ck_assert_ptr_eq(reference, result);
}
END_TEST

TCase *s21_memchr_case(void) {
  TCase *tc_memchr = tcase_create("Memchr_tests_case");

  tcase_add_test(tc_memchr, find_memchr_1);
  tcase_add_test(tc_memchr, find_memchr_2);
  tcase_add_test(tc_memchr, find_memchr_3);
  tcase_add_test(tc_memchr, find_memchr_4);
  tcase_add_test(tc_memchr, find_memchr_5);
  tcase_add_test(tc_memchr, find_memchr_6);
  tcase_add_test(tc_memchr, no_find_memchr_1);
  tcase_add_test(tc_memchr, no_find_memchr_2);
  tcase_add_test(tc_memchr, memchr_out_end_str);

  return tc_memchr;
}