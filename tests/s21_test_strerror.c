#include "main.h"

START_TEST(strerror_1) {
  int errnum = 0;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_2) {
  int errnum = -10;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_3) {
  int errnum = 25;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_4) {
  int errnum = 74;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_5) {
  int errnum = 1000;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_6) {
  int errnum = -285;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_7) {
  int errnum = 3;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_8) {
  int errnum = 8;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

START_TEST(strerror_9) {
  int errnum = 200;

  ck_assert_pstr_eq(s21_strerror(errnum), strerror(errnum));
}
END_TEST

TCase *s21_strerror_case(void) {
  TCase *tc_strerror = tcase_create("Strerror_tests_case");

  tcase_add_test(tc_strerror, strerror_1);
  tcase_add_test(tc_strerror, strerror_2);
  tcase_add_test(tc_strerror, strerror_3);
  tcase_add_test(tc_strerror, strerror_4);
  tcase_add_test(tc_strerror, strerror_5);
  tcase_add_test(tc_strerror, strerror_6);
  tcase_add_test(tc_strerror, strerror_7);
  tcase_add_test(tc_strerror, strerror_8);
  tcase_add_test(tc_strerror, strerror_9);

  return tc_strerror;
}