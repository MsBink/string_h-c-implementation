#include "main.h"

START_TEST(sscanf_c_1) {
  const void* str = " b!*        35";

  char arr_1[100] = {0};
  char arr_2[100] = {0};

  int ret_1 = s21_sscanf(str, "%c%c%c%c        3%c", &arr_1[0], &arr_1[1],
                         &arr_1[2], &arr_1[3], &arr_1[4]);
  int ret_2 = sscanf(str, "%c%c%c%c        3%c", &arr_2[0], &arr_2[1],
                     &arr_2[2], &arr_2[3], &arr_2[4]);

  ck_assert_int_eq(ret_1, ret_2);

  for (int i = 0; i < 5; i++) {
    ck_assert_int_eq(arr_1[i], arr_2[i]);
  }
}
END_TEST

START_TEST(sscanf_c_2) {
  const void* str = "tr3@ ";

  char arr_1[100] = {0};
  char arr_2[100] = {0};

  int ret_1 =
      s21_sscanf(str, "%c%c%c%c%c%c%c%c", &arr_1[0], &arr_1[1], &arr_1[2],
                 &arr_1[3], &arr_1[4], &arr_1[5], &arr_1[6], &arr_1[7]);
  int ret_2 = sscanf(str, "%c%c%c%c%c%c%c%c", &arr_2[0], &arr_2[1], &arr_2[2],
                     &arr_2[3], &arr_2[4], &arr_2[5], &arr_2[6], &arr_2[7]);

  ck_assert_int_eq(ret_1, ret_2);

  for (int i = 0; i < 8; i++) {
    ck_assert_int_eq(arr_1[i], arr_2[i]);
  }
}
END_TEST

START_TEST(sscanf_c_3) {
  const void* str = "tr3@ ";
  const void* format = "%*c%*c%*c";

  char arr_1[100] = {0};
  char arr_2[100] = {0};

  int ret_1 = s21_sscanf(str, format, &arr_1[0], &arr_1[1], &arr_1[2]);
  int ret_2 = sscanf(str, format, &arr_2[0], &arr_2[1], &arr_2[2]);

  ck_assert_int_eq(ret_1, ret_2);

  for (int i = 0; i < 3; i++) {
    ck_assert_int_eq(arr_1[i], arr_2[i]);
  }
}
END_TEST

START_TEST(sscanf_c_4) {
  const void* str = "%a%bc";

  char arr_1[100] = {0};
  char arr_2[100] = {0};

  int ret_1 = s21_sscanf(str, "%%%c%c%c", &arr_1[0], &arr_1[1], &arr_1[2]);
  int ret_2 = sscanf(str, "%%%c%c%c", &arr_2[0], &arr_2[1], &arr_2[2]);

  ck_assert_int_eq(ret_1, ret_2);

  for (int i = 0; i < 3; i++) {
    ck_assert_int_eq(arr_1[i], arr_2[i]);
  }
}
END_TEST

START_TEST(sscanf_c_5) {
  const void* str = "abcde";
  const void* format = "%*c%*c%*c";

  char arr_1[100] = {0};
  char arr_2[100] = {0};

  int ret_1 = s21_sscanf(str, format, &arr_1[0], &arr_1[1], &arr_1[2]);
  int ret_2 = sscanf(str, format, &arr_2[0], &arr_2[1], &arr_2[2]);

  ck_assert_int_eq(ret_1, ret_2);

  for (int i = 0; i < 3; i++) {
    ck_assert_int_eq(arr_1[i], arr_2[i]);
  }
}
END_TEST

TCase* s21_sscanf_c_case(void) {
  TCase* test_cases = tcase_create("Sscanf_c_tests_case");

  tcase_add_test(test_cases, sscanf_c_1);
  tcase_add_test(test_cases, sscanf_c_2);
  tcase_add_test(test_cases, sscanf_c_3);
  tcase_add_test(test_cases, sscanf_c_4);
  tcase_add_test(test_cases, sscanf_c_5);

  return test_cases;
}