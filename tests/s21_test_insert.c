#include "main.h"

START_TEST(insert_in_front) {
  const char *src = "string";
  const char *str = "Test ";
  s21_size_t start_index = 0;
  char *result = s21_insert(src, str, start_index);
  char reference[] = "Test string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_in_end) {
  const char *src = "Test";
  const char *str = " string";
  s21_size_t start_index = 4;
  char *result = s21_insert(src, str, start_index);
  char reference[] = "Test string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_in_middle) {
  const char *src = "Test string";
  const char *str = "ing";
  s21_size_t start_index = 4;
  char *result = s21_insert(src, str, start_index);
  char reference[] = "Testing string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_nonprint) {
  const char *src = "Test";
  const char *str = "\t";
  s21_size_t start_index = 4;
  char *result = s21_insert(src, str, start_index);
  char reference[] = "Test\t";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_empty) {
  const char *src = "Test string";
  const char *str = "";
  s21_size_t start_index = 5;
  char *result = s21_insert(src, str, start_index);
  char reference[] = "Test string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(incert_no_src) {
  const char *str = "Test string";
  s21_size_t start_index = 5;
  char *result = s21_insert(s21_NULL, str, start_index);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(incert_no_str) {
  const char *src = "Test string";
  s21_size_t start_index = 5;
  char *result = s21_insert(src, s21_NULL, start_index);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(incorrect_index) {
  const char *src = "Test string";
  const char *str = "One ";
  s21_size_t start_index = -5;
  char *result = s21_insert(src, str, start_index);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(index_more_string) {
  const char *src = "String";
  const char *str = " ";
  s21_size_t start_index = 10;
  char *result = s21_insert(src, str, start_index);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(incert_after_end) {
  const char *src = "Test\0 string";
  const char *str = "not";
  s21_size_t start_index = 5;
  char *result = s21_insert(src, str, start_index);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

TCase *s21_insert_case(void) {
  TCase *tc_insert = tcase_create("Incert_tests_case");

  tcase_add_test(tc_insert, insert_in_front);
  tcase_add_test(tc_insert, incert_in_end);
  tcase_add_test(tc_insert, incert_in_middle);
  tcase_add_test(tc_insert, incert_nonprint);
  tcase_add_test(tc_insert, incert_empty);
  tcase_add_test(tc_insert, incert_no_src);
  tcase_add_test(tc_insert, incert_no_str);
  tcase_add_test(tc_insert, incorrect_index);
  tcase_add_test(tc_insert, index_more_string);
  tcase_add_test(tc_insert, incert_after_end);

  return tc_insert;
}