#include "main.h"

START_TEST(strcspn_1) {
  const char *str1 = "0123456789";
  const char *str2 = "9876";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_2) {
  const char str1[11] = "0123456789";
  const char str2[4] = "234";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_3) {
  const char *str1 = "abcdefg";
  const char *str2 = "defg";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_4) {
  const char *str1 = "abcdefg";
  const char *str2 = "f";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_5) {
  const char *str1 = "\n\ttest\t";
  const char *str2 = "test";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_6) {
  const char *str1 = "\n\ttest\t";
  const char *str2 = "\t";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_7) {
  const char *str1 = "test string\0";
  const char *str2 = "\0";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_8) {
  const char *str1 = "test\0 string";
  const char *str2 = "string";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_9) {
  const char *str1 = "";
  const char *str2 = "0123456789";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_10) {
  const char *str1 = "0123456789";
  const char *str2 = "";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

START_TEST(strcspn_11) {
  const char *str1 = "";
  const char *str2 = "";

  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
}
END_TEST

TCase *s21_strcspn_case(void) {
  TCase *tc_strcspn = tcase_create("Strcspn_tests_case");

  tcase_add_test(tc_strcspn, strcspn_1);
  tcase_add_test(tc_strcspn, strcspn_2);
  tcase_add_test(tc_strcspn, strcspn_3);
  tcase_add_test(tc_strcspn, strcspn_4);
  tcase_add_test(tc_strcspn, strcspn_5);
  tcase_add_test(tc_strcspn, strcspn_6);
  tcase_add_test(tc_strcspn, strcspn_7);
  tcase_add_test(tc_strcspn, strcspn_8);
  tcase_add_test(tc_strcspn, strcspn_9);
  tcase_add_test(tc_strcspn, strcspn_10);
  tcase_add_test(tc_strcspn, strcspn_11);

  return tc_strcspn;
}