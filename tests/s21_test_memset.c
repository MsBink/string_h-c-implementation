#include "main.h"

START_TEST(memset_1) {
  char s21_dest[11] = "";
  char dest[11] = "";
  int c = 'a';
  s21_size_t n = 10;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_2) {
  char s21_dest[7] = "AsDfGh";
  char dest[7] = "AsDfGh";
  int c = '!';
  s21_size_t n = 6;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_3) {
  char s21_dest[8] = "1234567";
  char dest[8] = "1234567";
  int c = 'z';
  s21_size_t n = 7;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_4) {
  char s21_dest[4] = "\n\t\0";
  char dest[4] = "\n\t\0";
  int c = ' ';
  s21_size_t n = 3;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_5) {
  char s21_dest[16] = "test array";
  char dest[16] = "test array";
  int c = '@';
  s21_size_t n = 15;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_6) {
  char s21_dest[16] = "test array";
  char dest[16] = "test array";
  int c = '\n';
  s21_size_t n = 5;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_7) {
  char s21_dest[16] = "test array";
  char dest[16] = "test array";
  int c = '@';
  s21_size_t n = 15;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

START_TEST(memset_8) {
  char s21_dest[16] = "test array";
  char dest[16] = "test array";
  int c = ' ';
  s21_size_t n = 0;

  ck_assert_str_eq(s21_memset(s21_dest, c, n), memset(dest, c, n));
}
END_TEST

TCase *s21_memset_case(void) {
  TCase *tc_memset = tcase_create("Memset_tests_case");

  tcase_add_test(tc_memset, memset_1);
  tcase_add_test(tc_memset, memset_2);
  tcase_add_test(tc_memset, memset_3);
  tcase_add_test(tc_memset, memset_4);
  tcase_add_test(tc_memset, memset_5);
  tcase_add_test(tc_memset, memset_6);
  tcase_add_test(tc_memset, memset_7);
  tcase_add_test(tc_memset, memset_8);

  return tc_memset;
}