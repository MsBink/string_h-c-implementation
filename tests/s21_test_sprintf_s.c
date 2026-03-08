#include "main.h"

START_TEST(sprintf_s_1) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%s", str);
  int ret_2 = sprintf(buff2, "%s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_2) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%-s", str);
  int ret_2 = sprintf(buff2, "%-s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_3) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%15s", str);
  int ret_2 = sprintf(buff2, "%15s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_4) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%-15s", str);
  int ret_2 = sprintf(buff2, "%-15s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_5) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%15.15s", str);
  int ret_2 = sprintf(buff2, "%15.15s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_6) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%5s", str);
  int ret_2 = sprintf(buff2, "%5s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_7) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "Test String";

  int ret_1 = s21_sprintf(buff1, "%-5s", str);
  int ret_2 = sprintf(buff2, "%-5s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_8) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "";

  int ret_1 = s21_sprintf(buff1, "%5s", str);
  int ret_2 = sprintf(buff2, "%5s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_9) {
  char buff1[1024] = {0};
  char buff2[1024] = {0};
  char *str = " Тестовая строка ";

  int ret_1 = s21_sprintf(buff1, "%5s %-5s %s %20s", str, str, str, str);
  int ret_2 = sprintf(buff2, "%5s %-5s %s %20s", str, str, str, str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_10) {
  char buff1[1024] = {0};
  char buff2[1024] = {0};
  char *str = " String_Тестовая_строка ";

  int ret_1 = s21_sprintf(buff1, "%5s %-5s %s %20s%%", str, str, str, str);
  int ret_2 = sprintf(buff2, "%5s %-5s %s %20s%%", str, str, str, str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_11) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = " Test string\0\0\0\0\0 ";

  int ret_1 = s21_sprintf(buff1, "%5s", str);
  int ret_2 = sprintf(buff2, "%5s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_12) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "^ITest string\0\0\0\0\0 ";

  int ret_1 = s21_sprintf(buff1, "%s", str);
  int ret_2 = sprintf(buff2, "%s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_13) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str = "^ITest\0string";

  int ret_1 = s21_sprintf(buff1, "%s", str);
  int ret_2 = sprintf(buff2, "%s", str);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_s_14) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char *str1 = "Test\n ";
  char *str2 = "string\n ";

  int ret_1 = s21_sprintf(buff1, "%s %s", str1, str2);
  int ret_2 = sprintf(buff2, "%s %s", str1, str2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_s_case(void) {
  TCase *tc_sprintf_s = tcase_create("Sprintf_tests_case");

  tcase_add_test(tc_sprintf_s, sprintf_s_1);
  tcase_add_test(tc_sprintf_s, sprintf_s_2);
  tcase_add_test(tc_sprintf_s, sprintf_s_3);
  tcase_add_test(tc_sprintf_s, sprintf_s_4);
  tcase_add_test(tc_sprintf_s, sprintf_s_5);
  tcase_add_test(tc_sprintf_s, sprintf_s_6);
  tcase_add_test(tc_sprintf_s, sprintf_s_7);
  tcase_add_test(tc_sprintf_s, sprintf_s_8);
  tcase_add_test(tc_sprintf_s, sprintf_s_9);
  tcase_add_test(tc_sprintf_s, sprintf_s_10);
  tcase_add_test(tc_sprintf_s, sprintf_s_11);
  tcase_add_test(tc_sprintf_s, sprintf_s_12);
  tcase_add_test(tc_sprintf_s, sprintf_s_13);
  tcase_add_test(tc_sprintf_s, sprintf_s_14);

  return tc_sprintf_s;
}