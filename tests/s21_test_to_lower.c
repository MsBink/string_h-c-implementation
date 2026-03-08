#include "main.h"

START_TEST(standart_to_lower) {
  const char *str = "TEST string";
  char *result = s21_to_lower(str);
  char reference[] = "test string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(bigger_to_lower) {
  const char *str = "TEST STRING";
  char *result = s21_to_lower(str);
  char reference[] = "test string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(lower_to_lower) {
  const char *str = "test string";
  char *result = s21_to_lower(str);
  char reference[] = "test string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_null) {
  char *result = s21_to_lower(s21_NULL);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(incert_empty) {
  const char *str = "";
  char *result = s21_to_lower(str);
  char reference[] = "";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(to_lower_with_nonprint) {
  const char *str = "TEST\nSTRING";
  char *result = s21_to_lower(str);
  char reference[] = "test\nstring";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(no_letter) {
  const char *str = "!@#$%^&*0987654";
  char *result = s21_to_lower(str);
  char reference[] = "!@#$%^&*0987654";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

TCase *s21_to_lower_case(void) {
  TCase *tc_to_lower = tcase_create("To_lower_tests_case");

  tcase_add_test(tc_to_lower, standart_to_lower);
  tcase_add_test(tc_to_lower, bigger_to_lower);
  tcase_add_test(tc_to_lower, lower_to_lower);
  tcase_add_test(tc_to_lower, incert_null);
  tcase_add_test(tc_to_lower, incert_empty);
  tcase_add_test(tc_to_lower, to_lower_with_nonprint);
  tcase_add_test(tc_to_lower, no_letter);

  return tc_to_lower;
}