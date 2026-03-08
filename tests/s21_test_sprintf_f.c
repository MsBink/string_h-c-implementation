#include "main.h"

START_TEST(sprintf_f_1) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "%f", var_1);
  int ret_2 = sprintf(buff2, "%f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_2) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "%-f", var_1);
  int ret_2 = sprintf(buff2, "%-f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_3) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "%12f", var_1);
  int ret_2 = sprintf(buff2, "%12f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_4) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "%-12f", var_1);
  int ret_2 = sprintf(buff2, "%-12f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_5) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;
  double var_2 = 23.0000533684865;

  int ret_1 = s21_sprintf(buff1, "%f, %f", var_1, var_2);
  int ret_2 = sprintf(buff2, "%f, %f", var_1, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_6) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;
  double var_2 = -23.0000533684865;

  int ret_1 = s21_sprintf(buff1, "%+f, %+f", var_1, var_2);
  int ret_2 = sprintf(buff2, "%+f, %+f", var_1, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_7) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;
  float var_2 = 0.0;
  double var_3 = -23.0000533684865;

  int ret_1 = s21_sprintf(buff1, "%+f, %+f%%, %+-15.3f", var_1, var_2, var_3);
  int ret_2 = sprintf(buff2, "%+f, %+f%%, %+-15.3f", var_1, var_2, var_3);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_8) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  long double var_1 = 7668.35484561;

  int ret_1 = s21_sprintf(buff1, "%Lf", var_1);
  int ret_2 = sprintf(buff2, "%Lf", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_9) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "% f", var_1);
  int ret_2 = sprintf(buff2, "% f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_10) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;
  float var_2 = 0.0;

  int ret_1 = s21_sprintf(buff1, "%+#f, %+#f", var_1, var_2);
  int ret_2 = sprintf(buff2, "%+#f, %+#f", var_1, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_11) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = NAN;

  int ret_1 = s21_sprintf(buff1, "% 7f", var_1);
  int ret_2 = sprintf(buff2, "% 7f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_12) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 25.99;

  int ret_1 = s21_sprintf(buff1, "%.0f", var_1);
  int ret_2 = sprintf(buff2, "%.0f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_13) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = -NAN;

  int ret_1 = s21_sprintf(buff1, "%-7f", var_1);
  int ret_2 = sprintf(buff2, "%-7f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_14) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  double var_1 = 99.999999;

  int ret_1 = s21_sprintf(buff1, "%.5f", var_1);
  int ret_2 = sprintf(buff2, "%.5f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_f_15) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  double var_1 = 0.999999;

  int ret_1 = s21_sprintf(buff1, "%.5f", var_1);
  int ret_2 = sprintf(buff2, "%.5f", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_f_case(void) {
  TCase *tc_sprintf_f = tcase_create("Sprintf_tests_case");

  tcase_add_test(tc_sprintf_f, sprintf_f_1);
  tcase_add_test(tc_sprintf_f, sprintf_f_2);
  tcase_add_test(tc_sprintf_f, sprintf_f_3);
  tcase_add_test(tc_sprintf_f, sprintf_f_4);
  tcase_add_test(tc_sprintf_f, sprintf_f_5);
  tcase_add_test(tc_sprintf_f, sprintf_f_6);
  tcase_add_test(tc_sprintf_f, sprintf_f_7);
  tcase_add_test(tc_sprintf_f, sprintf_f_8);
  tcase_add_test(tc_sprintf_f, sprintf_f_9);
  tcase_add_test(tc_sprintf_f, sprintf_f_10);
  tcase_add_test(tc_sprintf_f, sprintf_f_11);
  tcase_add_test(tc_sprintf_f, sprintf_f_12);
  tcase_add_test(tc_sprintf_f, sprintf_f_13);
  tcase_add_test(tc_sprintf_f, sprintf_f_14);
  tcase_add_test(tc_sprintf_f, sprintf_f_15);

  return tc_sprintf_f;
}