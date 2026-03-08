#include <check.h>
#include <stdlib.h>
#include <string.h>

#include "../s21_string.h"

TCase *s21_sprintf_c_case(void);
TCase *s21_sprintf_d_case(void);
TCase *s21_sprintf_f_case(void);
TCase *s21_sprintf_s_case(void);
TCase *s21_sprintf_e_case(void);
TCase *s21_sprintf_i_case(void);
TCase *s21_sprintf_o_case(void);
TCase *s21_sprintf_p_case(void);
TCase *s21_sprintf_u_case(void);
TCase *s21_sprintf_x_case(void);
TCase *s21_sprintf_g_case(void);

TCase *s21_sscanf_case(void);
TCase *s21_sscanf_c_case(void);
TCase *s21_sscanf_d_case(void);
TCase *s21_sscanf_i_case(void);
TCase *s21_sscanf_oux_case(void);
TCase *s21_sscanf_s_case(void);
TCase *s21_sscanf_feg_case(void);
TCase *s21_sscanf_p_case(void);

TCase *s21_memchr_case(void);
TCase *s21_memcmp_case(void);
TCase *s21_memcpy_case(void);
TCase *s21_memset_case(void);

TCase *s21_strlen_case(void);
TCase *s21_strpbrk_case(void);
TCase *s21_strchr_case(void);
TCase *s21_strcspn_case(void);
TCase *s21_strncat_case(void);
TCase *s21_strncmp_case(void);
TCase *s21_strrchr_case(void);
TCase *s21_strstr_case(void);
TCase *s21_strncpy_case(void);
TCase *s21_strtok_case(void);
TCase *s21_strerror_case(void);

TCase *s21_insert_case(void);
TCase *s21_to_lower_case(void);
TCase *s21_to_upper_case(void);
TCase *s21_trim_case(void);