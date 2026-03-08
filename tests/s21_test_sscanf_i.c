#include "main.h"

START_TEST(sscanf_i_1) {
  const char* str = "531 07346 0x3AA";
  const char* format = " %i %i %i";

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

START_TEST(sscanf_i_2) {
  const char* str = "-531 -07346 -0x3AA";
  const char* format = " %i %i %i";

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

START_TEST(sscanf_i_3) {
  const char* str = "3 0375657 0x0723";
  const char* format = "%0i %3i %100i";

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

START_TEST(sscanf_i_4) {
  const char* str = " 0XA 0X0 -0XABC";
  const char* format = " %hi %hi %hi";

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

START_TEST(sscanf_i_5) {
  const void* str = "0456843 045684 0669854581";
  const void* format = "%li %li %li";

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

TCase* s21_sscanf_i_case(void) {
  TCase* test_cases = tcase_create("Sscanf_i_tests_case");

  tcase_add_test(test_cases, sscanf_i_1);
  tcase_add_test(test_cases, sscanf_i_2);
  tcase_add_test(test_cases, sscanf_i_3);
  tcase_add_test(test_cases, sscanf_i_4);
  tcase_add_test(test_cases, sscanf_i_5);

  return test_cases;
}