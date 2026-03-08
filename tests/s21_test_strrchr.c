#include "main.h"

START_TEST(strrchr_1) {
  const char *str = "0123456789";
  int c = '7';

  ck_assert_str_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_2) {
  const char *str = "0123456789";
  int c = 'A';

  ck_assert_ptr_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_3) {
  const char *str = "AaBbCcDdEe";
  int c = 'b';

  ck_assert_str_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_4) {
  const char *str = "AaBbCcDdEe";
  int c = '8';

  ck_assert_ptr_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_5) {
  const char *str = "";
  int c = '8';

  ck_assert_ptr_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_6) {
  const char *str = "Test string";
  int c = 0;

  ck_assert_str_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_7) {
  const char *str = "Test\0string";
  int c = 'e';

  ck_assert_str_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_8) {
  const char *str = "Test\0string";
  int c = '\0';

  ck_assert_str_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

START_TEST(strrchr_9) {
  const char *str = "!@#$%^&&&&*";
  int c = '&';

  ck_assert_str_eq(s21_strrchr(str, c), strrchr(str, c));
}
END_TEST

TCase *s21_strrchr_case(void) {
  TCase *tc_strrchr = tcase_create("Strrchr_tests_case");

  tcase_add_test(tc_strrchr, strrchr_1);
  tcase_add_test(tc_strrchr, strrchr_2);
  tcase_add_test(tc_strrchr, strrchr_3);
  tcase_add_test(tc_strrchr, strrchr_4);
  tcase_add_test(tc_strrchr, strrchr_5);
  tcase_add_test(tc_strrchr, strrchr_6);
  tcase_add_test(tc_strrchr, strrchr_7);
  tcase_add_test(tc_strrchr, strrchr_8);
  tcase_add_test(tc_strrchr, strrchr_9);

  return tc_strrchr;
}