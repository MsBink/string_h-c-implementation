#include "main.h"

START_TEST(standart_to_upper) {
  const char *str = "TEST string";
  char *result = s21_to_upper(str);
  char reference[] = "TEST STRING";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(lower_to_upper) {
  const char *str = "test string";
  char *result = s21_to_upper(str);
  char reference[] = "TEST STRING";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(upper_to_upper) {
  const char *str = "TEST STRING";
  char *result = s21_to_upper(str);
  char reference[] = "TEST STRING";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_null) {
  char *result = s21_to_upper(s21_NULL);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(incert_empty) {
  const char *str = "";
  char *result = s21_to_upper(str);
  char reference[] = "";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(to_upper_with_nonprint) {
  const char *str = "test\nstring";
  char *result = s21_to_upper(str);
  char reference[] = "TEST\nSTRING";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(no_letter) {
  const char *str = "!@#$%^&*0987654";
  char *result = s21_to_upper(str);
  char reference[] = "!@#$%^&*0987654";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

TCase *s21_to_upper_case(void) {
  TCase *tc_to_upper = tcase_create("To_upper_tests_case");

  tcase_add_test(tc_to_upper, standart_to_upper);
  tcase_add_test(tc_to_upper, lower_to_upper);
  tcase_add_test(tc_to_upper, upper_to_upper);
  tcase_add_test(tc_to_upper, incert_null);
  tcase_add_test(tc_to_upper, incert_empty);
  tcase_add_test(tc_to_upper, to_upper_with_nonprint);
  tcase_add_test(tc_to_upper, no_letter);

  return tc_to_upper;
}