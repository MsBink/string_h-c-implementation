#include "main.h"

START_TEST(sprintf_x_1) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 = s21_sprintf(buff1, "%x %X %x %X", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%x %X %x %X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_2) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 = s21_sprintf(buff1, "%-x %-X %-x %-X", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%-x %-X %-x %-X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_3) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 =
      s21_sprintf(buff1, "%10x %10X %10x %10X", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%10x %10X %10x %10X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_4) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 =
      s21_sprintf(buff1, "%-10x %-10X %-10x %-10X", var_1, var_1, var_2, var_2);
  int ret_2 =
      sprintf(buff2, "%-10x %-10X %-10x %-10X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_5) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 = s21_sprintf(buff1, "%10.2x %10.2X %10.2x %10.2X", var_1, var_1,
                          var_2, var_2);
  int ret_2 =
      sprintf(buff2, "%10.2x %10.2X %10.2x %10.2X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_6) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 = s21_sprintf(buff1, "%#x %#X %#x %#X", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%#x %#X %#x %#X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_7) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 =
      s21_sprintf(buff1, "%010x %010X %010x %010X", var_1, var_1, var_2, var_2);
  int ret_2 =
      sprintf(buff2, "%010x %010X %010x %010X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_8) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned int var_1 = 58698;
  int var_2 = 0x56AD4;
  int width = 5;
  int accuracy = 2;

  int ret_1 = s21_sprintf(buff1, "%*.*x %*.*X %*.*x %*.*X", width, accuracy,
                          var_1, width, accuracy, var_1, width, accuracy, var_2,
                          width, accuracy, var_2);
  int ret_2 =
      sprintf(buff2, "%*.*x %*.*X %*.*x %*.*X", width, accuracy, var_1, width,
              accuracy, var_1, width, accuracy, var_2, width, accuracy, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_9) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned short var_1 = 58698;
  short var_2 = 0xD4;

  int ret_1 = s21_sprintf(buff1, "%hx %hX %hx %hX", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%hx %hX %hx %hX", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_10) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned long var_1 = 58698;
  long var_2 = 0x56AD4658F;

  int ret_1 = s21_sprintf(buff1, "%lx %lX %lx %lX", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%lx %lX %lx %lX", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_11) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned var_1 = 58698;
  int var_2 = 0x56AD4;

  int ret_1 =
      s21_sprintf(buff1, "%.5x %.5X %.5x %.5X", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%.5x %.5X %.5x %.5X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_x_12) {
  char buff1[100] = {0};
  char buff2[100] = {0};

  unsigned var_1 = 0;
  int var_2 = 0;

  int ret_1 = s21_sprintf(buff1, "%x %X %x %X", var_1, var_1, var_2, var_2);
  int ret_2 = sprintf(buff2, "%x %X %x %X", var_1, var_1, var_2, var_2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_x_case(void) {
  TCase *tc_sprintf_x = tcase_create("Sprintf_x_tests_case");

  tcase_add_test(tc_sprintf_x, sprintf_x_1);
  tcase_add_test(tc_sprintf_x, sprintf_x_2);
  tcase_add_test(tc_sprintf_x, sprintf_x_3);
  tcase_add_test(tc_sprintf_x, sprintf_x_4);
  tcase_add_test(tc_sprintf_x, sprintf_x_5);
  tcase_add_test(tc_sprintf_x, sprintf_x_6);
  tcase_add_test(tc_sprintf_x, sprintf_x_7);
  tcase_add_test(tc_sprintf_x, sprintf_x_8);
  tcase_add_test(tc_sprintf_x, sprintf_x_9);
  tcase_add_test(tc_sprintf_x, sprintf_x_10);
  tcase_add_test(tc_sprintf_x, sprintf_x_11);
  tcase_add_test(tc_sprintf_x, sprintf_x_12);

  return tc_sprintf_x;
}