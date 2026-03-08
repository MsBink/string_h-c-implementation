#include "main.h"

START_TEST(strchr_1) {
  const char *str = "0123456789";
  int ch = '5';

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_2) {
  const char *str = "AsdfghJKl";
  int ch = 'f';

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_3) {
  const char *str = "string test";
  int ch = ' ';

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_4) {
  const char *str = "string\t\nest";
  int ch = '\n';

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_5) {
  const char *str = "test\0string";
  int ch = 'g';

  ck_assert_ptr_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_6) {
  const char *str = "!@#$%^&*&-_";
  int ch = '^';

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_7) {
  const char *str = "0123456789\0";
  int ch = '\0';

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_8) {
  const char *str = "0123456789";
  int ch = 'a';

  ck_assert_ptr_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_9) {
  const char *str = "01234a56789";
  int ch = 'A';

  ck_assert_ptr_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_10) {
  const char *str = "0123456789";
  int ch = 0;

  ck_assert_str_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

START_TEST(strchr_11) {
  const char *str = "";
  int ch = 'z';

  ck_assert_ptr_eq(s21_strchr(str, ch), strchr(str, ch));
}
END_TEST

TCase *s21_strchr_case(void) {
  TCase *tc_strchr = tcase_create("Strchr_tests_case");

  tcase_add_test(tc_strchr, strchr_1);
  tcase_add_test(tc_strchr, strchr_2);
  tcase_add_test(tc_strchr, strchr_3);
  tcase_add_test(tc_strchr, strchr_4);
  tcase_add_test(tc_strchr, strchr_5);
  tcase_add_test(tc_strchr, strchr_6);
  tcase_add_test(tc_strchr, strchr_7);
  tcase_add_test(tc_strchr, strchr_8);
  tcase_add_test(tc_strchr, strchr_9);
  tcase_add_test(tc_strchr, strchr_10);
  tcase_add_test(tc_strchr, strchr_11);

  return tc_strchr;
}