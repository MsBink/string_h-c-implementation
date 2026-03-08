#include "main.h"

START_TEST(sscanf_p_1) {
  const char *str = "0x4684 0x4866ae 0xFDA45C 0x413EB";
  const char *format = "%p%p%*p%p";

  void *var_1 = s21_NULL, *var_2 = s21_NULL, *var_3 = s21_NULL;
  void *var1_1 = s21_NULL, *var1_2 = s21_NULL, *var1_3 = s21_NULL;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_ptr_eq(var_1, var1_1);
  ck_assert_ptr_eq(var_2, var1_2);
  ck_assert_ptr_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_p_2) {
  const char *str = "0x4684 0x4866ae 0xFDA45C";
  const char *format = "%p %% %p 65 %p";

  void *var_1 = s21_NULL, *var_2 = s21_NULL, *var_3 = s21_NULL;
  void *var1_1 = s21_NULL, *var1_2 = s21_NULL, *var1_3 = s21_NULL;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_ptr_eq(var_1, var1_1);
  ck_assert_ptr_eq(var_2, var1_2);
  ck_assert_ptr_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_p_3) {
  const char *str = "0x 0 FDA45C";
  const char *format = "%p %p %p";

  void *var_1 = s21_NULL, *var_2 = s21_NULL, *var_3 = s21_NULL;
  void *var1_1 = s21_NULL, *var1_2 = s21_NULL, *var1_3 = s21_NULL;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_ptr_eq(var_1, var1_1);
  ck_assert_ptr_eq(var_2, var1_2);
  ck_assert_ptr_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_p_4) {
  const char *str = "";
  const char *format = "%p";

  void *var_1 = s21_NULL;
  void *var1_1 = s21_NULL;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_ptr_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_p_5) {
  const char *str = "0x4684 0x4866ae 0xFDA45C";
  const char *format = "%8p %8p %8p";

  void *var_1 = s21_NULL, *var_2 = s21_NULL, *var_3 = s21_NULL;
  void *var1_1 = s21_NULL, *var1_2 = s21_NULL, *var1_3 = s21_NULL;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_ptr_eq(var_1, var1_1);
  ck_assert_ptr_eq(var_2, var1_2);
  ck_assert_ptr_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_p_6) {
  const char *str = "NULL";
  const char *format = "%p";

  void *var_1 = s21_NULL;
  void *var1_1 = s21_NULL;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_ptr_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_p_7) {
  const void *str = "NULL";
  const void *format = "%p";

  void *s21_vars = s21_NULL;
  void *lib_vars = s21_NULL;

  int s21_res = s21_sscanf(str, format, &s21_vars);
  int lib_res = sscanf(str, format, &lib_vars);

  ck_assert_int_eq(s21_res, lib_res);
  for (int i = 0; i < 1; i++) {
    ck_assert_ptr_eq(s21_vars, lib_vars);
  }
}
END_TEST

TCase *s21_sscanf_p_case(void) {
  TCase *test_cases = tcase_create("Sscanf_p_tests_case");

  tcase_add_test(test_cases, sscanf_p_1);
  tcase_add_test(test_cases, sscanf_p_2);
  tcase_add_test(test_cases, sscanf_p_3);
  tcase_add_test(test_cases, sscanf_p_4);
  tcase_add_test(test_cases, sscanf_p_5);
  tcase_add_test(test_cases, sscanf_p_6);
  tcase_add_test(test_cases, sscanf_p_7);

  return test_cases;
}