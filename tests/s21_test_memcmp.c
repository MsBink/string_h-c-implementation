#include "main.h"

START_TEST(ident_memcmp_1) {
  const void *arr1 = "teststring";
  const void *arr2 = "teststring";
  s21_size_t n = 10;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(ident_memcmp_2) {
  const void *arr1 = "012345678";
  const void *arr2 = "012345678";
  s21_size_t n = 9;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(ident_memcmp_3) {
  const void *arr1 = "/t/nTEST/n";
  const void *arr2 = "/t/nTEST/n";
  s21_size_t n = 7;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(no_ident_memcmp_1) {
  const void *arr1 = "012345677";
  const void *arr2 = "012785947";
  s21_size_t n = 9;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(no_ident_memcmp_2) {
  const void *arr1 = "01";
  const void *arr2 = "0127";
  s21_size_t n = 3;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(no_ident_memcmp_3) {
  const void *arr1 = "1431";
  const void *arr2 = "";
  s21_size_t n = 1;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(memcmp_empty) {
  const void *arr1 = "";
  const void *arr2 = "";
  s21_size_t n = 1;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(memcmp_end_line) {
  const void *arr1 = "\0test";
  const void *arr2 = "test";
  s21_size_t n = 4;

  int result = memcmp(arr1, arr2, n);
  int s21_result = s21_memcmp(arr1, arr2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

TCase *s21_memcmp_case(void) {
  TCase *tc_memcmp = tcase_create("Memcmp_tests_case");

  tcase_add_test(tc_memcmp, ident_memcmp_1);
  tcase_add_test(tc_memcmp, ident_memcmp_2);
  tcase_add_test(tc_memcmp, ident_memcmp_3);
  tcase_add_test(tc_memcmp, no_ident_memcmp_1);
  tcase_add_test(tc_memcmp, no_ident_memcmp_2);
  tcase_add_test(tc_memcmp, no_ident_memcmp_3);
  tcase_add_test(tc_memcmp, memcmp_empty);
  tcase_add_test(tc_memcmp, memcmp_end_line);

  return tc_memcmp;
}