#include "main.h"

START_TEST(sscanf_s_1) {
  const char* str = "  abcde 123";
  const char* format = "%s";

  char var_1[10] = {0};
  char var_2[10] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

START_TEST(sscanf_s_2) {
  const char* str = "Test string";
  const char* format = "%15s";

  char var_1[10] = {0};
  char var_2[10] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

START_TEST(sscanf_s_3) {
  const char* str = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOo";
  const char* format = "%s";

  char var_1[100] = {0};
  char var_2[100] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

START_TEST(sscanf_s_4) {
  const char* str = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOo";
  const char* format = "%5s";

  char var_1[10] = {0};
  char var_2[10] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

START_TEST(sscanf_s_5) {
  const char* str = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOo";
  const char* format = "%*s %3s";

  char var_1[10] = {0};
  char var_2[10] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

START_TEST(sscanf_s_6) {
  const char* str = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOo";
  const char* format = "%*s %*s %*s %*15s";

  char var_1[100] = {0};
  char var_2[100] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

START_TEST(sscanf_s_7) {
  const char* str = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOo";
  const char* format = "%*s %*s %*s %% %% %%";

  char var_1[100] = {0};
  char var_2[100] = {0};

  int s21_res = s21_sscanf(str, format, var_1);
  int lib_res = sscanf(str, format, var_2);

  ck_assert_int_eq(s21_res, lib_res);
  ck_assert_str_eq(var_1, var_2);
}
END_TEST

TCase* s21_sscanf_s_case(void) {
  TCase* test_cases = tcase_create("Sscanf_s_tests_case");

  tcase_add_test(test_cases, sscanf_s_1);
  tcase_add_test(test_cases, sscanf_s_2);
  tcase_add_test(test_cases, sscanf_s_3);
  tcase_add_test(test_cases, sscanf_s_4);
  tcase_add_test(test_cases, sscanf_s_5);
  tcase_add_test(test_cases, sscanf_s_6);
  tcase_add_test(test_cases, sscanf_s_7);

  return test_cases;
}