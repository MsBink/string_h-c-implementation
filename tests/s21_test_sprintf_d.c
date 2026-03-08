#include "main.h"

START_TEST(sprintf_d_1) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%d", var_1);
  int ret_2 = sprintf(buff2, "%d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_2) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%10d", var_1);
  int ret_2 = sprintf(buff2, "%10d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_3) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%-10d", var_1);
  int ret_2 = sprintf(buff2, "%-10d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_4) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%-d", var_1);
  int ret_2 = sprintf(buff2, "%-d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_5) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%10.4d", var_1);
  int ret_2 = sprintf(buff2, "%10.4d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_6) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%-10.4d", var_1);
  int ret_2 = sprintf(buff2, "%-10.4d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_7) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;
  int var_2 = -25;
  int var_3 = 64786;
  int var_4 = 0;

  int ret_1 = s21_sprintf(buff1, "%+d, %+-d, %+-10d, %+-10.6d", var_1, var_2,
                          var_3, var_4);
  int ret_2 =
      sprintf(buff2, "%+d, %+-d, %+-10d, %+-10.6d", var_1, var_2, var_3, var_4);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_8) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "% d", var_1);
  int ret_2 = sprintf(buff2, "% d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_9) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "% hd", var_1);
  int ret_2 = sprintf(buff2, "% hd", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_10) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%hd", var_1);
  int ret_2 = sprintf(buff2, "%hd", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_11) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  long var_1 = 2513548674;

  int ret_1 = s21_sprintf(buff1, "%ld", var_1);
  int ret_2 = sprintf(buff2, "%ld", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_12) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;
  int width = 5;
  int accuracy = 2;

  int ret_1 = s21_sprintf(buff1, "%*.*d", width, accuracy, var_1);
  int ret_2 = sprintf(buff2, "%*.*d", width, accuracy, var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_13) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%10.0d", var_1);
  int ret_2 = sprintf(buff2, "%10.0d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_14) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "Loading: %.2d%%", var_1);
  int ret_2 = sprintf(buff2, "Loading: %.2d%%", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_d_15) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  int var_1 = 25;

  int ret_1 = s21_sprintf(buff1, "%0d", var_1);
  int ret_2 = sprintf(buff2, "%0d", var_1);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_d_case(void) {
  TCase *tc_sprintf_d = tcase_create("Sprintf_tests_case");

  tcase_add_test(tc_sprintf_d, sprintf_d_1);
  tcase_add_test(tc_sprintf_d, sprintf_d_2);
  tcase_add_test(tc_sprintf_d, sprintf_d_3);
  tcase_add_test(tc_sprintf_d, sprintf_d_4);
  tcase_add_test(tc_sprintf_d, sprintf_d_5);
  tcase_add_test(tc_sprintf_d, sprintf_d_6);
  tcase_add_test(tc_sprintf_d, sprintf_d_7);
  tcase_add_test(tc_sprintf_d, sprintf_d_8);
  tcase_add_test(tc_sprintf_d, sprintf_d_9);
  tcase_add_test(tc_sprintf_d, sprintf_d_10);
  tcase_add_test(tc_sprintf_d, sprintf_d_11);
  tcase_add_test(tc_sprintf_d, sprintf_d_12);
  tcase_add_test(tc_sprintf_d, sprintf_d_13);
  tcase_add_test(tc_sprintf_d, sprintf_d_14);
  tcase_add_test(tc_sprintf_d, sprintf_d_15);

  return tc_sprintf_d;
}