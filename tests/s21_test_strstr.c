#include "main.h"

START_TEST(strstr_1) {
  const char *haystack = "0123456789";
  const char *needle = "5678";

  ck_assert_str_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_2) {
  const char *haystack = "0123456789";
  const char *needle = "test";

  ck_assert_ptr_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_3) {
  const char *haystack = "Test string";
  const char *needle = "str";

  ck_assert_str_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_4) {
  const char *haystack = "Test string";
  const char *needle = "0123";

  ck_assert_ptr_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_5) {
  const char *haystack = "Test string";
  const char *needle = "Test string";

  ck_assert_str_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_6) {
  const char *haystack = "Test\0string";
  const char *needle = "string";

  ck_assert_ptr_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_7) {
  const char *haystack = "\0";
  const char *needle = "test";

  ck_assert_ptr_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_8) {
  const char *haystack = "\t\nTEST";
  const char *needle = "\n";

  ck_assert_str_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_9) {
  const char *haystack = "Test string";
  const char *needle = "";

  ck_assert_str_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_10) {
  const char *haystack = "Test string";
  const char *needle = " ";

  ck_assert_str_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

START_TEST(strstr_11) {
  const char *haystack = "";
  const char *needle = "test string";

  ck_assert_ptr_eq(s21_strstr(haystack, needle), strstr(haystack, needle));
}
END_TEST

TCase *s21_strstr_case(void) {
  TCase *tc_strstr = tcase_create("Strstr_tests_case");

  tcase_add_test(tc_strstr, strstr_1);
  tcase_add_test(tc_strstr, strstr_2);
  tcase_add_test(tc_strstr, strstr_3);
  tcase_add_test(tc_strstr, strstr_4);
  tcase_add_test(tc_strstr, strstr_5);
  tcase_add_test(tc_strstr, strstr_6);
  tcase_add_test(tc_strstr, strstr_7);
  tcase_add_test(tc_strstr, strstr_8);
  tcase_add_test(tc_strstr, strstr_9);
  tcase_add_test(tc_strstr, strstr_10);
  tcase_add_test(tc_strstr, strstr_11);

  return tc_strstr;
}