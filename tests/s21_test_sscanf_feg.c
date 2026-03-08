#include "main.h"

START_TEST(sscanf_feg_1) {
  const char* str = "3.125 3 7,5486 3.125";
  const char* format = " %f%f%*f%f";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_2) {
  const char* str = "586.358 58.6358 5863.58";
  const char* format = " %6f %6f %6f";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_3) {
  const char* str = "-586.358 -58.6358 -5863.58";
  const char* format = " %6f %6f %6f";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_4) {
  const char* str = "586456377835.358 58.34553578686358 -58645684133.58";
  const char* format = " %Lf %Lf %Lf";

  long double var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  long double var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_5) {
  const char* str = "56E-10 4.98e+10 2E-58";
  const char* format = "%e%e%*e%e";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_6) {
  const char* str = "56E-10 4.98e+10 2E-58";
  const char* format = "%8e %8e %8e";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_7) {
  const char* str = "-56E-10 -4e-10 +2E-58";
  const char* format = "%8e %8e %8e";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_8) {
  const char* str = "58964E-10 987133e+102 +1635E-58";
  const char* format = "%Le %Le %Le";

  long double var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  long double var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_9) {
  const char* str = "56E-10 4.98e+10 2E-58";
  const char* format = "%E%E%*E%E";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_10) {
  const char* str = "56E-10 4.98e+10 2E-58";
  const char* format = "%8E %8E %8E";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_11) {
  const char* str = "-56E-10 4.98e+10 +2E-58";
  const char* format = "%8E %8E %8E";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_12) {
  const char* str = "58964E-10 987133e+102 +1635E-58";
  const char* format = "%LE %LE %LE";

  long double var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  long double var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_13) {
  const char* str = "59.78 897.5 78.15 5e-5";
  const char* format = "%g%g%*g%g";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_14) {
  const char* str = "59.78 897.5 5e-5";
  const char* format = "%8g %8g %8g";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_15) {
  const char* str = "-59.78 -897.5 -5e-5";
  const char* format = "%8g %8g %8g";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_16) {
  const char* str = "545684413359.78 897.46813484466865 -569845e+305";
  const char* format = "%Lg %Lg %Lg";

  long double var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  long double var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_17) {
  const char* str = "59.78 897.5 78.15 5e-5";
  const char* format = "%G%G%*G%G";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_18) {
  const char* str = "59.78 897.5 5e-5";
  const char* format = "%8G %8G %8G";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_19) {
  const char* str = "-59.78 -897.5 -5e-5";
  const char* format = "%8G %8G %8G";

  float var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  float var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_20) {
  const char* str = "545684413359.78 897.46813484466865 -569845e+305";
  const char* format = "%LG %LG %LG";

  long double var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  long double var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

START_TEST(sscanf_feg_21) {
  const char* str = "58647835.358 58.3455686358 -5864533.58";
  const char* format = " %lf %lf %lf";

  double var_1 = 0.0, var_2 = 0.0, var_3 = 0.0;
  double var1_1 = 0.0, var1_2 = 0.0, var1_3 = 0.0;

  int ret_1 = s21_sscanf(str, format, &var_1, &var_2, &var_3);
  int ret_2 = sscanf(str, format, &var1_1, &var1_2, &var1_3);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(var_1, var1_1);
  ck_assert_float_eq(var_2, var1_2);
  ck_assert_float_eq(var_3, var1_3);
}
END_TEST

TCase* s21_sscanf_feg_case(void) {
  TCase* test_cases = tcase_create("Sscanf_feg_tests_case");

  tcase_add_test(test_cases, sscanf_feg_1);
  tcase_add_test(test_cases, sscanf_feg_2);
  tcase_add_test(test_cases, sscanf_feg_3);
  tcase_add_test(test_cases, sscanf_feg_4);
  tcase_add_test(test_cases, sscanf_feg_5);
  tcase_add_test(test_cases, sscanf_feg_6);
  tcase_add_test(test_cases, sscanf_feg_7);
  tcase_add_test(test_cases, sscanf_feg_8);
  tcase_add_test(test_cases, sscanf_feg_9);
  tcase_add_test(test_cases, sscanf_feg_10);
  tcase_add_test(test_cases, sscanf_feg_11);
  tcase_add_test(test_cases, sscanf_feg_12);
  tcase_add_test(test_cases, sscanf_feg_13);
  tcase_add_test(test_cases, sscanf_feg_14);
  tcase_add_test(test_cases, sscanf_feg_15);
  tcase_add_test(test_cases, sscanf_feg_16);
  tcase_add_test(test_cases, sscanf_feg_17);
  tcase_add_test(test_cases, sscanf_feg_18);
  tcase_add_test(test_cases, sscanf_feg_19);
  tcase_add_test(test_cases, sscanf_feg_20);
  tcase_add_test(test_cases, sscanf_feg_21);

  return test_cases;
}