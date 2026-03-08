#include "main.h"

START_TEST(sprintf_o_1) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%o", var_1);
  int ret_2 = sprintf(buff2, "%o", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_2) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%-o", var_1);
  int ret_2 = sprintf(buff2, "%-o", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_3) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%-15o", var_1);
  int ret_2 = sprintf(buff2, "%-15o", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_4) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%-#15o", var_1);
  int ret_2 = sprintf(buff2, "%-#15o", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_5) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%-5.13o", var_1);
  int ret_2 = sprintf(buff2, "%-5.13o", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_6) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%5o", var_1);
  int ret_2 = sprintf(buff2, "%5o", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_7) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned short var_1 = 15;

  int ret_1 = s21_sprintf(buff1, "%ho", var_1);
  int ret_2 = sprintf(buff2, "%ho", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_8) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned long var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%lo", var_1);
  int ret_2 = sprintf(buff2, "%lo", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_o_9) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned long var_1 = 95;

  int ret_1 = s21_sprintf(buff1, "%#-10.5lo", var_1);
  int ret_2 = sprintf(buff2, "%#-10.5lo", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_o_case(void) {
  TCase *tc_sprintf_o = tcase_create("Sprintf_o_tests_case");

  tcase_add_test(tc_sprintf_o, sprintf_o_1);
  tcase_add_test(tc_sprintf_o, sprintf_o_2);
  tcase_add_test(tc_sprintf_o, sprintf_o_3);
  tcase_add_test(tc_sprintf_o, sprintf_o_4);
  tcase_add_test(tc_sprintf_o, sprintf_o_5);
  tcase_add_test(tc_sprintf_o, sprintf_o_6);
  tcase_add_test(tc_sprintf_o, sprintf_o_7);
  tcase_add_test(tc_sprintf_o, sprintf_o_8);
  tcase_add_test(tc_sprintf_o, sprintf_o_9);

  return tc_sprintf_o;
}