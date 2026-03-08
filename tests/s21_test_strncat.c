#include "main.h"

START_TEST(strncat_1) {
  char dest[20] = "0000";
  const char *src = "12345";
  s21_size_t n = 3;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_2) {
  char dest[20] = "0000";
  const char *src = "12345";
  s21_size_t n = 7;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_3) {
  char dest[20] = "0000";
  const char *src = "12345";
  s21_size_t n = 0;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_4) {
  char dest[20] = "String";
  const char *src = " test";
  s21_size_t n = 6;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_5) {
  char dest[20] = "";
  const char *src = " test";
  s21_size_t n = 6;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_6) {
  char dest[20] = "String";
  const char *src = "";
  s21_size_t n = 6;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_7) {
  char dest[20] = "String\0";
  const char *src = "\0";
  s21_size_t n = 2;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_8) {
  char dest[20] = "String\0test";
  const char *src = "!";
  s21_size_t n = 2;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

START_TEST(strncat_9) {
  char dest[20] = "String";
  const char *src = "\n\t";
  s21_size_t n = 2;

  ck_assert_str_eq(s21_strncat(dest, src, n), strncat(dest, src, n));
}
END_TEST

TCase *s21_strncat_case(void) {
  TCase *tc_strncat = tcase_create("Strncat_tests_case");

  tcase_add_test(tc_strncat, strncat_1);
  tcase_add_test(tc_strncat, strncat_2);
  tcase_add_test(tc_strncat, strncat_3);
  tcase_add_test(tc_strncat, strncat_4);
  tcase_add_test(tc_strncat, strncat_5);
  tcase_add_test(tc_strncat, strncat_6);
  tcase_add_test(tc_strncat, strncat_7);
  tcase_add_test(tc_strncat, strncat_8);
  tcase_add_test(tc_strncat, strncat_9);

  return tc_strncat;
}