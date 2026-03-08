#include "main.h"

START_TEST(strncmp_1) {
  const char *str1 = "0123456789";
  const char *str2 = "0123456789";
  s21_size_t n = 10;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_2) {
  const char *str1 = "0123456789";
  const char *str2 = "0123456789";
  s21_size_t n = 5;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_3) {
  const char *str1 = "AaBbCcddEe";
  const char *str2 = "AaBbCcddEe";
  s21_size_t n = 10;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_4) {
  const char *str1 = "AaBbCcddEe";
  const char *str2 = "AaBbCcddEe";
  s21_size_t n = 5;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_5) {
  const char *str1 = "AaBbCcddEe";
  const char *str2 = "XxYyZz";
  s21_size_t n = 7;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_6) {
  const char *str1 = "AaBbCcddEe";
  const char *str2 = "XxYyZz";
  s21_size_t n = 2;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_7) {
  const char *str1 = "\0Test string";
  const char *str2 = "\0";
  s21_size_t n = 2;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_8) {
  const char *str1 = "Test\0string";
  const char *str2 = "Test\0string";
  s21_size_t n = 12;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_9) {
  const char *str1 = "!@#$%^&*";
  const char *str2 = "!@#$56";
  s21_size_t n = 4;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

START_TEST(strncmp_10) {
  const char *str1 = "^I";
  const char *str2 = "\t";
  s21_size_t n = 2;

  int result = strncmp(str1, str2, n);
  int s21_result = s21_strncmp(str1, str2, n);

  ck_assert_int_eq((result < 0), (s21_result < 0));
  ck_assert_int_eq((result == 0), (s21_result == 0));
  ck_assert_int_eq((result > 0), (s21_result > 0));
}
END_TEST

TCase *s21_strncmp_case(void) {
  TCase *tc_strncmp = tcase_create("Strncmp_tests_case");

  tcase_add_test(tc_strncmp, strncmp_1);
  tcase_add_test(tc_strncmp, strncmp_2);
  tcase_add_test(tc_strncmp, strncmp_3);
  tcase_add_test(tc_strncmp, strncmp_4);
  tcase_add_test(tc_strncmp, strncmp_5);
  tcase_add_test(tc_strncmp, strncmp_6);
  tcase_add_test(tc_strncmp, strncmp_7);
  tcase_add_test(tc_strncmp, strncmp_8);
  tcase_add_test(tc_strncmp, strncmp_9);
  tcase_add_test(tc_strncmp, strncmp_10);

  return tc_strncmp;
}