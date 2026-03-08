#include "main.h"

int main(void) {
  int failed = 0;
  Suite *s = suite_create("s21_string_test_suite");
  SRunner *runner = srunner_create(s);

  suite_add_tcase(s, s21_sprintf_c_case());
  suite_add_tcase(s, s21_sprintf_d_case());
  suite_add_tcase(s, s21_sprintf_f_case());
  suite_add_tcase(s, s21_sprintf_s_case());
  suite_add_tcase(s, s21_sprintf_e_case());
  suite_add_tcase(s, s21_sprintf_i_case());
  suite_add_tcase(s, s21_sprintf_o_case());
  suite_add_tcase(s, s21_sprintf_p_case());
  suite_add_tcase(s, s21_sprintf_u_case());
  suite_add_tcase(s, s21_sprintf_x_case());
  suite_add_tcase(s, s21_sprintf_g_case());

  suite_add_tcase(s, s21_sscanf_case());
  suite_add_tcase(s, s21_sscanf_c_case());
  suite_add_tcase(s, s21_sscanf_d_case());
  suite_add_tcase(s, s21_sscanf_i_case());
  suite_add_tcase(s, s21_sscanf_oux_case());
  suite_add_tcase(s, s21_sscanf_s_case());
  suite_add_tcase(s, s21_sscanf_feg_case());
  suite_add_tcase(s, s21_sscanf_p_case());

  suite_add_tcase(s, s21_memchr_case());
  suite_add_tcase(s, s21_memcmp_case());
  suite_add_tcase(s, s21_memcpy_case());
  suite_add_tcase(s, s21_memset_case());

  suite_add_tcase(s, s21_strlen_case());
  suite_add_tcase(s, s21_strpbrk_case());
  suite_add_tcase(s, s21_strchr_case());
  suite_add_tcase(s, s21_strcspn_case());
  suite_add_tcase(s, s21_strncat_case());
  suite_add_tcase(s, s21_strncmp_case());
  suite_add_tcase(s, s21_strrchr_case());
  suite_add_tcase(s, s21_strstr_case());
  suite_add_tcase(s, s21_strncpy_case());
  suite_add_tcase(s, s21_strtok_case());
  suite_add_tcase(s, s21_strerror_case());

  suite_add_tcase(s, s21_insert_case());
  suite_add_tcase(s, s21_to_lower_case());
  suite_add_tcase(s, s21_to_upper_case());
  suite_add_tcase(s, s21_trim_case());

  srunner_run_all(runner, CK_NORMAL);
  failed = srunner_ntests_failed(runner);
  srunner_free(runner);
  return (failed != 0) ? EXIT_FAILURE : EXIT_SUCCESS;
}