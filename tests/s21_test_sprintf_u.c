#include "main.h"

START_TEST(sprintf_u_1) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%u", var_1);
  int ret_2 = sprintf(buff2, "%u", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_2) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%10u", var_1);
  int ret_2 = sprintf(buff2, "%10u", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_3) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%-10u", var_1);
  int ret_2 = sprintf(buff2, "%-10u", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_4) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%-u", var_1);
  int ret_2 = sprintf(buff2, "%-u", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_5) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%10.4u", var_1);
  int ret_2 = sprintf(buff2, "%10.4u", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_6) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%-10.4u", var_1);
  int ret_2 = sprintf(buff2, "%-10.4u", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_7) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 =
      s21_sprintf(buff1, "%0u, %-u, %-10u, %10.6u", var_1, var_1, var_1, var_1);
  int ret_2 =
      sprintf(buff2, "%0u, %-u, %-10u, %10.6u", var_1, var_1, var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_8) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned long var_1 = 65849638;

  int ret_1 = s21_sprintf(buff1, "%0lu, %-lu, %-10lu, %10.6lu", var_1, var_1,
                          var_1, var_1);
  int ret_2 =
      sprintf(buff2, "%0lu, %-lu, %-10lu, %10.6lu", var_1, var_1, var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_u_9) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  unsigned var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%hu", var_1);
  int ret_2 = sprintf(buff2, "%hu", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_u_case(void) {
  TCase *tc_sprintf_u = tcase_create("Sprintf_tests_case");

  tcase_add_test(tc_sprintf_u, sprintf_u_1);
  tcase_add_test(tc_sprintf_u, sprintf_u_2);
  tcase_add_test(tc_sprintf_u, sprintf_u_3);
  tcase_add_test(tc_sprintf_u, sprintf_u_4);
  tcase_add_test(tc_sprintf_u, sprintf_u_5);
  tcase_add_test(tc_sprintf_u, sprintf_u_6);
  tcase_add_test(tc_sprintf_u, sprintf_u_7);
  tcase_add_test(tc_sprintf_u, sprintf_u_8);
  tcase_add_test(tc_sprintf_u, sprintf_u_9);

  return tc_sprintf_u;
}