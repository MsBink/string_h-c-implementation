#include "main.h"

START_TEST(strlen_1) {
  const char *str = "string";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_2) {
  const char *str = "\0string";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_3) {
  const char *str = "test\0string";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_4) {
  const char *str = "string\0";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_5) {
  const char str[100] = "string\0";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_6) {
  const char str[7] = "string\0";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_7) {
  const char str[7] = {'s', 't', 'r', 'i', 'n', 'g', '\0'};

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_8) {
  const char *str = "";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_9) {
  const char *str = " ";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

START_TEST(strlen_10) {
  const char str[9] = "\tstring\n\0";

  ck_assert_int_eq(strlen(str), s21_strlen(str));
}
END_TEST

TCase *s21_strlen_case(void) {
  TCase *tc_strlen = tcase_create("Strlen_tests_case");

  tcase_add_test(tc_strlen, strlen_1);
  tcase_add_test(tc_strlen, strlen_2);
  tcase_add_test(tc_strlen, strlen_3);
  tcase_add_test(tc_strlen, strlen_4);
  tcase_add_test(tc_strlen, strlen_5);
  tcase_add_test(tc_strlen, strlen_6);
  tcase_add_test(tc_strlen, strlen_7);
  tcase_add_test(tc_strlen, strlen_8);
  tcase_add_test(tc_strlen, strlen_9);
  tcase_add_test(tc_strlen, strlen_10);

  return tc_strlen;
}