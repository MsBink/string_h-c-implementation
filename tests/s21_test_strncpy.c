#include "main.h"

START_TEST(strncpy_1) {
  char destination1[12] = "1111111111";
  char destination2[12] = "1111111111";
  const char *source = "0123456789";
  s21_size_t n = 12;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_2) {
  char destination1[12] = "1111111111";
  char destination2[12] = "1111111111";
  const char *source = "0123456789";
  s21_size_t n = 3;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_3) {
  char destination1[12] = "1111111111";
  char destination2[12] = "1111111111";
  const char *source = "01234\0006";
  s21_size_t n = 3;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_4) {
  char destination1[12] = "1111111111";
  char destination2[12] = "1111111111";
  const char *source = "01234\0006";
  s21_size_t n = 11;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_5) {
  char destination1[12] = "1111111111";
  char destination2[12] = "1111111111";
  const char *source = "";
  s21_size_t n = 11;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_6) {
  char destination1[50] = "";
  char destination2[50] = "";
  const char *source = "Test string";
  s21_size_t n = 5;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_7) {
  char destination1[50] = "\0";
  char destination2[50] = "\0";
  const char *source = "Test string";
  s21_size_t n = 12;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_8) {
  char destination1[50] = " ";
  char destination2[50] = " ";
  const char *source = "^M ^O ^I";
  s21_size_t n = 10;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_9) {
  char destination1[50] = "String test";
  char destination2[50] = "String test";
  const char *source = "\0";
  s21_size_t n = 10;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

START_TEST(strncpy_10) {
  char destination1[50] = "Not test!";
  char destination2[50] = "Not test!";
  const char *source = "Yes ";
  s21_size_t n = 4;

  ck_assert_str_eq(s21_strncpy(destination1, source, n),
                   strncpy(destination2, source, n));
}
END_TEST

TCase *s21_strncpy_case(void) {
  TCase *tc_strncpy = tcase_create("Strncpy_tests_case");

  tcase_add_test(tc_strncpy, strncpy_1);
  tcase_add_test(tc_strncpy, strncpy_2);
  tcase_add_test(tc_strncpy, strncpy_3);
  tcase_add_test(tc_strncpy, strncpy_4);
  tcase_add_test(tc_strncpy, strncpy_5);
  tcase_add_test(tc_strncpy, strncpy_6);
  tcase_add_test(tc_strncpy, strncpy_7);
  tcase_add_test(tc_strncpy, strncpy_8);
  tcase_add_test(tc_strncpy, strncpy_9);
  tcase_add_test(tc_strncpy, strncpy_10);

  return tc_strncpy;
}