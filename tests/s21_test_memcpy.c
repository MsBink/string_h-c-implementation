#include "main.h"

START_TEST(memcpy_1) {
  char dest[10] = "";
  const void *src = "test string";
  s21_size_t n = 10;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_2) {
  char dest[11] = "test string";
  const void *src = "";
  s21_size_t n = 1;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_3) {
  char dest[10] = "123";
  const void *src = "test string";
  s21_size_t n = 10;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_4) {
  char dest[9] = "\nHello!\n";
  const void *src = "\t";
  s21_size_t n = 1;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_5) {
  char dest[4] = "";
  const void *src = "Test";
  s21_size_t n = 4;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_6) {
  char dest[9] = "";
  const void *src = "^!@#$ \n \t";
  s21_size_t n = 9;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_empty) {
  char dest[1] = "";
  const void *src = "";
  s21_size_t n = 1;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

START_TEST(memcpy_end_line) {
  char dest[10] = "";
  const void *src = "Test\0array";
  s21_size_t n = 10;

  ck_assert_str_eq(s21_memcpy(dest, src, n), memcpy(dest, src, n));
}
END_TEST

TCase *s21_memcpy_case(void) {
  TCase *tc_memcpy = tcase_create("Memcpy_tests_case");

  tcase_add_test(tc_memcpy, memcpy_1);
  tcase_add_test(tc_memcpy, memcpy_2);
  tcase_add_test(tc_memcpy, memcpy_3);
  tcase_add_test(tc_memcpy, memcpy_4);
  tcase_add_test(tc_memcpy, memcpy_5);
  tcase_add_test(tc_memcpy, memcpy_6);
  tcase_add_test(tc_memcpy, memcpy_empty);
  tcase_add_test(tc_memcpy, memcpy_end_line);

  return tc_memcpy;
}