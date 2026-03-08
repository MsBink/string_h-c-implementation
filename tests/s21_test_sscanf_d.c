#include "main.h"

START_TEST(sscanf_d_1) {
  const char* str = "13 67 467";
  const char* format = " %d %d %d";

  int var_1 = 0, var_2 = 0, var_3 = 0;
  int var1_1 = 0, var1_2 = 0, var1_3 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
  ck_assert_int_eq(var_2, var1_2);
  ck_assert_int_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_d_2) {
  const char* str = " a 3 a b c";
  const char* format = " %d %d %d";

  int var_1 = 0, var_2 = 0, var_3 = 0;
  int var1_1 = 0, var1_2 = 0, var1_3 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
  ck_assert_int_eq(var_2, var1_2);
  ck_assert_int_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_d_3) {
  const void* str = "13 67 467";
  const void* format = "    %3d %%   %7d %73d";

  int var_1 = 0, var_2 = 0, var_3 = 0;
  int var1_1 = 0, var1_2 = 0, var1_3 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
  ck_assert_int_eq(var_2, var1_2);
  ck_assert_int_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_d_4) {
  const char* str = "-1 33 34";
  const char* format = " %hd %hd %hd";

  short int var_1 = 0, var_2 = 0, var_3 = 0;
  short int var1_1 = 0, var1_2 = 0, var1_3 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
  ck_assert_int_eq(var_2, var1_2);
  ck_assert_int_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_d_5) {
  const void* str = "-1 675333 3487634786333";
  const void* format = " %ld %ld %ld";

  long int var_1 = 0, var_2 = 0, var_3 = 0;
  long int var1_1 = 0, var1_2 = 0, var1_3 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
  ck_assert_int_eq(var_2, var1_2);
  ck_assert_int_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_d_6) {
  const void* str = "8236 5457";
  const void* format = " %*1d %1d %*1d %1d %*1d";

  int var_1 = 0, var_2 = 0;
  int var1_1 = 0, var1_2 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

TCase* s21_sscanf_d_case(void) {
  TCase* test_cases = tcase_create("Sscanf_d_tests_case");

  tcase_add_test(test_cases, sscanf_d_1);
  tcase_add_test(test_cases, sscanf_d_2);
  tcase_add_test(test_cases, sscanf_d_3);
  tcase_add_test(test_cases, sscanf_d_4);
  tcase_add_test(test_cases, sscanf_d_5);
  tcase_add_test(test_cases, sscanf_d_6);

  return test_cases;
}