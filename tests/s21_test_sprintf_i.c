#include "main.h"

START_TEST(sprintf_i_1) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 264;

  int ret_1 = s21_sprintf(buff1, "%i", var_1);
  int ret_2 = sprintf(buff2, "%i", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_i_2) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 264;

  int ret_1 = s21_sprintf(buff1, "%-6i", var_1);
  int ret_2 = sprintf(buff2, "%-6i", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_i_3) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 264;
  int var_2 = -0400;
  int var_3 = 0x100;

  int ret_1 = s21_sprintf(buff1, "%i, %i, %i", var_1, var_2, var_3);
  int ret_2 = sprintf(buff2, "%i, %i, %i", var_1, var_2, var_3);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_i_4) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 264;
  int var_2 = -0400;
  int var_3 = 0x100;

  int ret_1 = s21_sprintf(buff1, "%10i, %.2i, % i", var_1, var_2, var_3);
  int ret_2 = sprintf(buff2, "%10i, %.2i, % i", var_1, var_2, var_3);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_i_case(void) {
  TCase *tc_sprintf_i = tcase_create("Sprintf_i_tests_case");

  tcase_add_test(tc_sprintf_i, sprintf_i_1);
  tcase_add_test(tc_sprintf_i, sprintf_i_2);
  tcase_add_test(tc_sprintf_i, sprintf_i_3);
  tcase_add_test(tc_sprintf_i, sprintf_i_4);

  return tc_sprintf_i;
}