#include "main.h"

START_TEST(strpbrk_1) {
  const char *str1 = "0123456789";
  const char *str2 = "369";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_2) {
  const char *str1 = "aaadddbbbqqqq";
  const char *str2 = "aet";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_3) {
  const char *str1 = "0123RtTyuQ";
  const char *str2 = "Rr";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_4) {
  const char *str1 = "!@#$%^&*\t";
  const char *str2 = "^#";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_5) {
  const char *str1 = "0123RtTyuQ";
  const char *str2 = "";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_6) {
  const char *str1 = "";
  const char *str2 = "AaBb";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_7) {
  const char *str1 = "";
  const char *str2 = "";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_8) {
  const char str1[50] = {'t', 'e', '\0', 's', 't'};
  const char *str2 = "s";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_9) {
  const char *str1 = "test\0string";
  const char *str2 = "s";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(strpbrk_10) {
  const char str1[50] = {'t', 'e', '\0', 's', 't'};
  const char *str2 = "^IS";

  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

TCase *s21_strpbrk_case(void) {
  TCase *tc_strpbrk = tcase_create("Strpbrk_tests_case");

  tcase_add_test(tc_strpbrk, strpbrk_1);
  tcase_add_test(tc_strpbrk, strpbrk_2);
  tcase_add_test(tc_strpbrk, strpbrk_3);
  tcase_add_test(tc_strpbrk, strpbrk_4);
  tcase_add_test(tc_strpbrk, strpbrk_5);
  tcase_add_test(tc_strpbrk, strpbrk_6);
  tcase_add_test(tc_strpbrk, strpbrk_7);
  tcase_add_test(tc_strpbrk, strpbrk_8);
  tcase_add_test(tc_strpbrk, strpbrk_9);
  tcase_add_test(tc_strpbrk, strpbrk_10);

  return tc_strpbrk;
}