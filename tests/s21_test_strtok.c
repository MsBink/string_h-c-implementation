#include "main.h"

START_TEST(strtok_1) {
  char str1[50] = "test1/test2/test3/test4/test5";
  char str2[50] = "test1/test2/test3/test4/test5";
  const char *sep = "/";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_2) {
  char str1[50] = "\n/\n/\n/\n/\n";
  char str2[50] = "\n/\n/\n/\n/\n";
  const char *sep = "/";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_3) {
  char str1[50] = "\t$String$test";
  char str2[50] = "\t$String$test";
  const char *sep = "$";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_4) {
  char str1[50] = "AaBb CcDd, EeFf. test";
  char str2[50] = "AaBb CcDd, EeFf. test";
  const char *sep = " ,.";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_5) {
  char str1[50] = "String\0test\0";
  char str2[50] = "String\0test\0";
  const char *sep = "\0";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_6) {
  char str1[50] = "";
  char str2[50] = "";
  const char *sep = "";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_7) {
  char str1[50] = "test1/test2/test3/test4/test5";
  char str2[50] = "test1/test2/test3/test4/test5";
  const char *sep = "";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_8) {
  char str1[50] = "";
  char str2[50] = "";
  const char *sep = "/";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_9) {
  char str1[50] = "A a";
  char str2[50] = "A a";
  const char *sep = " ";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_10) {
  char str1[50] = "A  a   B   b";
  char str2[50] = "A  a   B   b";
  const char *sep = " ";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

START_TEST(strtok_11) {
  char str1[50] = "A^Ia^IB^Ib";
  char str2[50] = "A^Ia^IB^Ib";
  const char *sep = "^I";

  ck_assert_pstr_eq(s21_strtok(str1, sep), strtok(str2, sep));
}
END_TEST

TCase *s21_strtok_case(void) {
  TCase *tc_strtok = tcase_create("Strtok_tests_case");

  tcase_add_test(tc_strtok, strtok_1);
  tcase_add_test(tc_strtok, strtok_2);
  tcase_add_test(tc_strtok, strtok_3);
  tcase_add_test(tc_strtok, strtok_4);
  tcase_add_test(tc_strtok, strtok_5);
  tcase_add_test(tc_strtok, strtok_6);
  tcase_add_test(tc_strtok, strtok_7);
  tcase_add_test(tc_strtok, strtok_8);
  tcase_add_test(tc_strtok, strtok_9);
  tcase_add_test(tc_strtok, strtok_10);
  tcase_add_test(tc_strtok, strtok_11);

  return tc_strtok;
}