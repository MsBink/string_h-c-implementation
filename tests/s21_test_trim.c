#include "main.h"

START_TEST(one_trim_char) {
  const char *src = "gtestingg";
  const char *trim_cahrs = "g";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "testin";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(two_trim_char) {
  const char *src = " TEST string";
  const char *trim_cahrs = "g ";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "TEST strin";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(trim_char_null) {
  const char *src = " string ";
  char *result = s21_trim(src, s21_NULL);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(src_null) {
  const char *trim_cahrs = "a";
  char *result = s21_trim(s21_NULL, trim_cahrs);

  ck_assert_ptr_eq(s21_NULL, result);
  free(result);
}
END_TEST

START_TEST(empty_src) {
  const char *src = "";
  const char *trim_cahrs = "a";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(empty_trim_char) {
  const char *src = "testing string";
  const char *trim_cahrs = "";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "testing string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(no_trim_char_in_src) {
  const char *src = "testing string";
  const char *trim_cahrs = "ops";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "testing string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(many_trim_char_in_src) {
  const char *src = "***testing string******";
  const char *trim_cahrs = "*";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "testing string";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(nonprt_trim_char_in_src) {
  const char *src = "\ttesting\nstring\n\t";
  const char *trim_cahrs = "\t";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "testing\nstring\n";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

START_TEST(empty_all) {
  const char *src = "";
  const char *trim_cahrs = "";
  char *result = s21_trim(src, trim_cahrs);
  char reference[] = "";

  ck_assert_str_eq(reference, result);
  free(result);
}
END_TEST

TCase *s21_trim_case(void) {
  TCase *tc_trim = tcase_create("Trim_tests_case");

  tcase_add_test(tc_trim, one_trim_char);
  tcase_add_test(tc_trim, two_trim_char);
  tcase_add_test(tc_trim, trim_char_null);
  tcase_add_test(tc_trim, src_null);
  tcase_add_test(tc_trim, empty_src);
  tcase_add_test(tc_trim, empty_trim_char);
  tcase_add_test(tc_trim, no_trim_char_in_src);
  tcase_add_test(tc_trim, many_trim_char_in_src);
  tcase_add_test(tc_trim, nonprt_trim_char_in_src);
  tcase_add_test(tc_trim, empty_all);

  return tc_trim;
}