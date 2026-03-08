#include "main.h"

START_TEST(sprintf_g_1) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "%g %G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%g %G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_2) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "%-g %-G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%-g %-G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_3) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "%+g %+G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%+g %+G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_4) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "% g % G", var_1, var_1);
  int ret_2 = sprintf(buff2, "% g % G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_5) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "%#g %#G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%#g %#G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_6) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "%015g %015G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%015g %015G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_7) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.35484;

  int ret_1 = s21_sprintf(buff1, "%-15.5g %-15.5G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%-15.5g %-15.5G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_8) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  long double var_1 = 763.54844568864;

  int ret_1 = s21_sprintf(buff1, "%Lg %LG", var_1, var_1);
  int ret_2 = sprintf(buff2, "%Lg %LG", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_9) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 6.68e-12;

  int ret_1 = s21_sprintf(buff1, "%g %G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%g %G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_10) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 0.0;

  int ret_1 = s21_sprintf(buff1, "%-15g %-15G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%-15g %-15G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_11) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 76.156;

  int ret_1 = s21_sprintf(buff1, "%*.*g %*.*G", 15, 6, var_1, 15, 6, var_1);
  int ret_2 = sprintf(buff2, "%*.*g %*.*G", 15, 6, var_1, 15, 6, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_12) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = -76.156;

  int ret_1 = s21_sprintf(buff1, "%+g %+G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%+g %+G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_13) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 99.000000002;

  int ret_1 = s21_sprintf(buff1, "%5.15g %5.15G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%5.15g %5.15G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_14) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 99.000000002;

  int ret_1 = s21_sprintf(buff1, "%5.5g %5.5G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%5.5g %5.5G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_15) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 99.9999992;

  int ret_1 = s21_sprintf(buff1, "%5.5g %5.5G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%5.5g %5.5G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_g_16) {
  char buff1[100] = {0};
  char buff2[100] = {0};
  double var_1 = 999.999009;

  int ret_1 = s21_sprintf(buff1, "%5.2g %5.5G", var_1, var_1);
  int ret_2 = sprintf(buff2, "%5.2g %5.5G", var_1, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_g_case(void) {
  TCase *tc_sprintf_g = tcase_create("Sprintf_g_tests_case");

  tcase_add_test(tc_sprintf_g, sprintf_g_1);
  tcase_add_test(tc_sprintf_g, sprintf_g_2);
  tcase_add_test(tc_sprintf_g, sprintf_g_3);
  tcase_add_test(tc_sprintf_g, sprintf_g_4);
  tcase_add_test(tc_sprintf_g, sprintf_g_5);
  tcase_add_test(tc_sprintf_g, sprintf_g_6);
  tcase_add_test(tc_sprintf_g, sprintf_g_7);
  tcase_add_test(tc_sprintf_g, sprintf_g_8);
  tcase_add_test(tc_sprintf_g, sprintf_g_9);
  tcase_add_test(tc_sprintf_g, sprintf_g_10);
  tcase_add_test(tc_sprintf_g, sprintf_g_11);
  tcase_add_test(tc_sprintf_g, sprintf_g_12);
  tcase_add_test(tc_sprintf_g, sprintf_g_13);
  tcase_add_test(tc_sprintf_g, sprintf_g_14);
  tcase_add_test(tc_sprintf_g, sprintf_g_15);
  tcase_add_test(tc_sprintf_g, sprintf_g_16);

  return tc_sprintf_g;
}