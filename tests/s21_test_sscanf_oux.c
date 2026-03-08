#include "main.h"

START_TEST(sscanf_oux_1) {
  const char* str = "0x15F 0XA0C 0x6845 0XAEF569";
  const char* format = " %x %x %*x %x";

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

START_TEST(sscanf_oux_2) {
  const char* str = "0x15F 0XA0C 0x6845 0XAEF569";
  const char* format = " %X %X %X %*X";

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

START_TEST(sscanf_oux_3) {
  const char* str = "AAA";
  const char* format = "%x";

  int var_1 = 0;
  int var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_4) {
  const char* str = "0x05F";
  const char* format = "%hx";

  short var_1 = 0;
  short var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_5) {
  const char* str = "0xFFFFFFFFFFFFFF";
  const char* format = "%lx";

  long var_1 = 0;
  long var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_6) {
  const char* str = "063454 00 0 12345";
  const char* format = " %o %o %o %*o";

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

START_TEST(sscanf_oux_7) {
  const char* str = "0155";
  const char* format = "%o";

  int var_1 = 0;
  int var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_8) {
  const char* str = "0468";
  const char* format = "%ho";

  short var_1 = 0;
  short var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_9) {
  const char* str = "0468468451";
  const char* format = "%lo";

  long var_1 = 0;
  long var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_10) {
  const char* str = "72635 0 72365723 333";
  const char* format = " %u %u %*u %u";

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

START_TEST(sscanf_oux_11) {
  const char* str = "-72635 0 -72365723 -333";
  const char* format = " %u %u %*u %u";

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

START_TEST(sscanf_oux_12) {
  const char* str = "256";
  const char* format = "%u";

  int var_1 = 0;
  int var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_13) {
  const char* str = "0256";
  const char* format = "%u";

  int var_1 = 0;
  int var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_14) {
  const char* str = "102";
  const char* format = "%hu";

  short var_1 = 0;
  short var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

START_TEST(sscanf_oux_15) {
  const char* str = "265317798333";
  const char* format = "%lu";

  long var_1 = 0;
  long var1_1 = 0;

  int ret_1 = s21_sscanf(str, format, &var_1);
  int ret_2 = sscanf(str, format, &var1_1);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(var_1, var1_1);
}
END_TEST

TCase* s21_sscanf_oux_case(void) {
  TCase* test_cases = tcase_create("Sscanf_oux_tests_case");

  tcase_add_test(test_cases, sscanf_oux_1);
  tcase_add_test(test_cases, sscanf_oux_2);
  tcase_add_test(test_cases, sscanf_oux_3);
  tcase_add_test(test_cases, sscanf_oux_4);
  tcase_add_test(test_cases, sscanf_oux_5);
  tcase_add_test(test_cases, sscanf_oux_6);
  tcase_add_test(test_cases, sscanf_oux_7);
  tcase_add_test(test_cases, sscanf_oux_8);
  tcase_add_test(test_cases, sscanf_oux_9);
  tcase_add_test(test_cases, sscanf_oux_10);
  tcase_add_test(test_cases, sscanf_oux_11);
  tcase_add_test(test_cases, sscanf_oux_12);
  tcase_add_test(test_cases, sscanf_oux_13);
  tcase_add_test(test_cases, sscanf_oux_14);
  tcase_add_test(test_cases, sscanf_oux_15);

  return test_cases;
}