#include "main.h"

START_TEST(sprintf_e_1) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "%e", var_1);
  int ret_2 = sprintf(buff2, "%e", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_2) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;

  int ret_1 = s21_sprintf(buff1, "%E", var_1);
  int ret_2 = sprintf(buff2, "%E", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_3) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = -76.354841;

  int ret_1 = s21_sprintf(buff1, "%e", var_1);
  int ret_2 = sprintf(buff2, "%e", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_4) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = -76.354841;

  int ret_1 = s21_sprintf(buff1, "%E", var_1);
  int ret_2 = sprintf(buff2, "%E", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_5) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;
  float var_2 = 0.0;
  double var_3 = -23.0000533684865;

  int ret_1 = s21_sprintf(buff1, "%+e, %+e%%, %+-15.3e", var_1, var_2, var_3);
  int ret_2 = sprintf(buff2, "%+e, %+e%%, %+-15.3e", var_1, var_2, var_3);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_6) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  float var_1 = 76.354841;
  float var_2 = 0.0;
  double var_3 = -23.0000533684865;

  int ret_1 = s21_sprintf(buff1, "%+E, %+E%%, %+-15.3E", var_1, var_2, var_3);
  int ret_2 = sprintf(buff2, "%+E, %+E%%, %+-15.3E", var_1, var_2, var_3);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_7) {
  char buff1[256] = {0};
  char buff2[256] = {0};
  float var_1 = 76.354841;
  long double var_2 = 0000694.15369874444444;

  int ret_1 =
      s21_sprintf(buff1, "% e, % #e, %015e, %Le", var_1, var_1, var_1, var_2);
  int ret_2 =
      sprintf(buff2, "% e, % #e, %015e, %Le", var_1, var_1, var_1, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_8) {
  char buff1[256] = {0};
  char buff2[256] = {0};
  float var_1 = 76.354841;
  long double var_2 = 0000694.15369874444444;

  int ret_1 =
      s21_sprintf(buff1, "% E, % #E, %015E, %LE", var_1, var_1, var_1, var_2);
  int ret_2 =
      sprintf(buff2, "% E, % #E, %015E, %LE", var_1, var_1, var_1, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_9) {
  char buff1[256] = {0};
  char buff2[256] = {0};
  double var_1 = -005.256897;
  int width = 5;
  int accuracy = 2;

  int ret_1 = s21_sprintf(buff1, "%*.*e", width, accuracy, var_1);
  int ret_2 = sprintf(buff2, "%*.*e", width, accuracy, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_10) {
  char buff1[256] = {0};
  char buff2[256] = {0};
  double var_1 = -005.256897;
  int width = 5;
  int accuracy = 2;

  int ret_1 = s21_sprintf(buff1, "%*.*e", width, accuracy, var_1);
  int ret_2 = sprintf(buff2, "%*.*e", width, accuracy, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_11) {
  char buff1[256] = {0};
  char buff2[256] = {0};
  double var_1 = 99.9999;
  int width = 5;
  int accuracy = 3;

  int ret_1 = s21_sprintf(buff1, "%*.*e", width, accuracy, var_1);
  int ret_2 = sprintf(buff2, "%*.*e", width, accuracy, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_12) {
  char buff1[256] = {0};
  char buff2[256] = {0};
  double var_1 = 9999.7432;
  int width = 5;
  int accuracy = 0;

  int ret_1 = s21_sprintf(buff1, "%*.*e", width, accuracy, var_1);
  int ret_2 = sprintf(buff2, "%*.*e", width, accuracy, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_e_13) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  double var_1 = -76.3548;

  int ret_1 = s21_sprintf(buff1, "%12.3E", var_1);
  int ret_2 = sprintf(buff2, "%12.3E", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}

START_TEST(sprintf_e_14) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  double var_1 = 0.9999;

  int ret_1 = s21_sprintf(buff1, "%12.3E", var_1);
  int ret_2 = sprintf(buff2, "%12.3E", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}

TCase *s21_sprintf_e_case(void) {
  TCase *tc_sprintf_e = tcase_create("Sprintf_e_tests_case");

  tcase_add_test(tc_sprintf_e, sprintf_e_1);
  tcase_add_test(tc_sprintf_e, sprintf_e_2);
  tcase_add_test(tc_sprintf_e, sprintf_e_3);
  tcase_add_test(tc_sprintf_e, sprintf_e_4);
  tcase_add_test(tc_sprintf_e, sprintf_e_5);
  tcase_add_test(tc_sprintf_e, sprintf_e_6);
  tcase_add_test(tc_sprintf_e, sprintf_e_7);
  tcase_add_test(tc_sprintf_e, sprintf_e_8);
  tcase_add_test(tc_sprintf_e, sprintf_e_9);
  tcase_add_test(tc_sprintf_e, sprintf_e_10);
  tcase_add_test(tc_sprintf_e, sprintf_e_11);
  tcase_add_test(tc_sprintf_e, sprintf_e_12);
  tcase_add_test(tc_sprintf_e, sprintf_e_13);
  tcase_add_test(tc_sprintf_e, sprintf_e_14);

  return tc_sprintf_e;
}