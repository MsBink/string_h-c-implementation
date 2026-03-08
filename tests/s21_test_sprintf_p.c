#include "main.h"

START_TEST(sprintf_p_1) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%p", &var_1);
  int ret_2 = sprintf(buff2, "%p", &var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_p_2) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  int var_1 = 258;

  int ret_1 = s21_sprintf(buff1, "%-10p", &var_1);
  int ret_2 = sprintf(buff2, "%-10p", &var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_p_3) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  int *var_1 = NULL;

  int ret_1 = s21_sprintf(buff1, "%p", &var_1);
  int ret_2 = sprintf(buff2, "%p", &var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_p_4) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  char var_1 = 'Z';

  int ret_1 = s21_sprintf(buff1, "%p", &var_1);
  int ret_2 = sprintf(buff2, "%p", &var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_p_5) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  double var_1 = 56.1567;

  int ret_1 = s21_sprintf(buff1, "%p", &var_1);
  int ret_2 = sprintf(buff2, "%p", &var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_p_6) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  char *format = "%- 12p %+10p";

  double x = -0.245;

  int result_one = s21_sprintf(buff1, format, &x, &x);
  int result_two = sprintf(buff2, format, &x, &x);

  ck_assert_int_eq(result_one, result_two);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_p_case(void) {
  TCase *tc_sprintf_p = tcase_create("Sprintf_p_tests_case");

  tcase_add_test(tc_sprintf_p, sprintf_p_1);
  tcase_add_test(tc_sprintf_p, sprintf_p_2);
  tcase_add_test(tc_sprintf_p, sprintf_p_3);
  tcase_add_test(tc_sprintf_p, sprintf_p_4);
  tcase_add_test(tc_sprintf_p, sprintf_p_5);
  tcase_add_test(tc_sprintf_p, sprintf_p_6);

  return tc_sprintf_p;
}