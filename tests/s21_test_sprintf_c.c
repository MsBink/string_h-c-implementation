#include "main.h"

START_TEST(sprintf_c_1) {
  char buff1[50];
  char buff2[50];
  char c = 'a';

  int ret_1 = s21_sprintf(buff1, "%c", c);
  int ret_2 = sprintf(buff2, "%c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_2) {
  char buff1[50];
  char buff2[50];
  char c = 'a';

  int ret_1 = s21_sprintf(buff1, "%-c", c);
  int ret_2 = sprintf(buff2, "%-c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_3) {
  char buff1[50];
  char buff2[50];
  char c = 'A';

  int ret_1 = s21_sprintf(buff1, "%10c", c);
  int ret_2 = sprintf(buff2, "%10c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_4) {
  char buff1[50];
  char buff2[50];
  char c = 'A';

  int ret_1 = s21_sprintf(buff1, "%-10c", c);
  int ret_2 = sprintf(buff2, "%-10c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_5) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = 'z';

  int ret_1 = s21_sprintf(buff1, "%1c", c);
  int ret_2 = sprintf(buff2, "%1c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_6) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = 'z';

  int ret_1 = s21_sprintf(buff1, "%-1c", c);
  int ret_2 = sprintf(buff2, "%-1c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_7) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = '\0';

  int ret_1 = s21_sprintf(buff1, "%c", c);
  int ret_2 = sprintf(buff2, "%c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_8) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = 0;

  int ret_1 = s21_sprintf(buff1, "%c", c);
  int ret_2 = sprintf(buff2, "%c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_9) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c1 = 'A';
  char c2 = '\t';

  int ret_1 = s21_sprintf(buff1, "%c, this is TAB %c", c1, c2);
  int ret_2 = sprintf(buff2, "%c, this is TAB %c", c1, c2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_10) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c1 = 'A';
  char c2 = '\t';

  int ret_1 = s21_sprintf(buff1, "%10c, this is TAB [%-6c]", c1, c2);
  int ret_2 = sprintf(buff2, "%10c, this is TAB [%-6c]", c1, c2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_11) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c1 = 'A';
  char c2 = '\t';

  int ret_1 = s21_sprintf(buff1, "%10c, this is TAB [%1c]", c1, c2);
  int ret_2 = sprintf(buff2, "%10c, this is TAB [%1c]", c1, c2);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_12) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = 'Z';

  int ret_1 = s21_sprintf(buff1, "%5c %c%%, %%%%", c, c);
  int ret_2 = sprintf(buff2, "%5c %c%%, %%%%", c, c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_13) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = '%';

  int ret_1 = s21_sprintf(buff1, "%5c", c);
  int ret_2 = sprintf(buff2, "%5c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

START_TEST(sprintf_c_14) {
  char buff1[50] = {0};
  char buff2[50] = {0};
  char c = '	';

  int ret_1 = s21_sprintf(buff1, "%-6c", c);
  int ret_2 = sprintf(buff2, "%-6c", c);

  ck_assert_int_eq(ret_1, ret_2);
  ck_assert_pstr_eq(buff1, buff2);
}
END_TEST

TCase *s21_sprintf_c_case(void) {
  TCase *tc_sprintf_c = tcase_create("Sprintf_tests_case");

  tcase_add_test(tc_sprintf_c, sprintf_c_1);
  tcase_add_test(tc_sprintf_c, sprintf_c_2);
  tcase_add_test(tc_sprintf_c, sprintf_c_3);
  tcase_add_test(tc_sprintf_c, sprintf_c_4);
  tcase_add_test(tc_sprintf_c, sprintf_c_5);
  tcase_add_test(tc_sprintf_c, sprintf_c_6);
  tcase_add_test(tc_sprintf_c, sprintf_c_7);
  tcase_add_test(tc_sprintf_c, sprintf_c_8);
  tcase_add_test(tc_sprintf_c, sprintf_c_9);
  tcase_add_test(tc_sprintf_c, sprintf_c_10);
  tcase_add_test(tc_sprintf_c, sprintf_c_11);
  tcase_add_test(tc_sprintf_c, sprintf_c_12);
  tcase_add_test(tc_sprintf_c, sprintf_c_13);
  tcase_add_test(tc_sprintf_c, sprintf_c_14);

  return tc_sprintf_c;
}