#include "main.h"

START_TEST(sscanf_1) {
  char *buff1 =
      "r 789 0x452 68e-10 5e-10 75.5868 755.868 7.55868 089 string_test 56 "
      "0x5AF 0x6dc 0XABCDEF %";
  char c = 0, c2 = 0;
  char s[100] = {0}, s2[100] = {0};
  int d = 0, i = 0, d2 = 0, i2 = 0;
  float e = 0.0, E = 0.0, f = 0.0, g = 0.0, G = 0.0, e2 = 0.0, E2 = 0.0,
        f2 = 0.0, g2 = 0.0, G2 = 0.0;
  unsigned int o = 0.0, u = 0.0, x = 0.0, X = 0.0, o2 = 0.0, u2 = 0.0, x2 = 0.0,
               X2 = 0.0;
  void *p = 0, *p2 = 0;

  int ret_1 = s21_sscanf(buff1, "%c %d %i %e %E %f %g %G %o %s %u %p %x %X %%",
                         &c, &d, &i, &e, &E, &f, &g, &G, &o, s, &u, &p, &x, &X);
  int ret_2 =
      sscanf(buff1, "%c %d %i %e %E %f %g %G %o %s %u %p %x %X %%", &c2, &d2,
             &i2, &e2, &E2, &f2, &g2, &G2, &o2, s2, &u2, &p2, &x2, &X2);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(c, c2);
  ck_assert_int_eq(d, d2);
  ck_assert_int_eq(i, i2);
  ck_assert_float_eq(e, e2);
  ck_assert_float_eq(E, E2);
  ck_assert_float_eq(f, f2);
  ck_assert_float_eq(g, g2);
  ck_assert_float_eq(G, G2);
  ck_assert_int_eq(o, o2);
  ck_assert_pstr_eq(s, s2);
  ck_assert_int_eq(u, u2);
  ck_assert_int_eq(x, x2);
  ck_assert_int_eq(X, X2);
  ck_assert_ptr_eq(p, p2);
}
END_TEST

START_TEST(sscanf_2) {
  char *buff1 =
      "r 789 0x452 68e-10 5e-10 75.5868 755.868 7.55868 089 string_test 56 "
      "0x5AF 0x6dc 0XABCDEF %";
  char c = 0, c2 = 0;
  char s[100] = {0}, s2[100] = {0};
  int d = 0, i = 0, d2 = 0, i2 = 0;
  float e = 0.0, E = 0.0, f = 0.0, g = 0.0, G = 0.0, e2 = 0.0, E2 = 0.0,
        f2 = 0.0, g2 = 0.0, G2 = 0.0;
  unsigned int o = 0.0, u = 0.0, x = 0.0, X = 0.0, o2 = 0.0, u2 = 0.0, x2 = 0.0,
               X2 = 0.0;
  void *p = 0, *p2 = 0;

  int ret_1 = s21_sscanf(
      buff1, "%*c %*d %*i %*e %*E %*f %*g %*G %*o %*s %*u %*p %*x %*X %%");
  int ret_2 = sscanf(
      buff1, "%*c %*d %*i %*e %*E %*f %*g %*G %*o %*s %*u %*p %*x %*X %%");

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(c, c2);
  ck_assert_int_eq(d, d2);
  ck_assert_int_eq(i, i2);
  ck_assert_float_eq(e, e2);
  ck_assert_float_eq(E, E2);
  ck_assert_float_eq(f, f2);
  ck_assert_float_eq(g, g2);
  ck_assert_float_eq(G, G2);
  ck_assert_int_eq(o, o2);
  ck_assert_pstr_eq(s, s2);
  ck_assert_int_eq(u, u2);
  ck_assert_int_eq(x, x2);
  ck_assert_int_eq(X, X2);
  ck_assert_ptr_eq(p, p2);
}
END_TEST

START_TEST(sscanf_3) {
  char *buff1 =
      "r 789 0x452 68e-10 5e-10 75.5868 755.868 7.55868 089 string_test 56 "
      "0x5AF 0x6dc 0XABCDEF %";
  char c = 0, c2 = 0;
  char s[100] = {0}, s2[100] = {0};
  int d = 0, i = 0, d2 = 0, i2 = 0;
  float e = 0.0, E = 0.0, f = 0.0, g = 0.0, G = 0.0, e2 = 0.0, E2 = 0.0,
        f2 = 0.0, g2 = 0.0, G2 = 0.0;
  unsigned int o = 0.0, u = 0.0, x = 0.0, X = 0.0, o2 = 0.0, u2 = 0.0, x2 = 0.0,
               X2 = 0.0;
  void *p = 0, *p2 = 0;

  int ret_1 = s21_sscanf(
      buff1, "%c %5d %5i %10e %10E %10f %10g %10G %5o %5s %5u %5p %5x %5X %%",
      &c, &d, &i, &e, &E, &f, &g, &G, &o, s, &u, &p, &x, &X);
  int ret_2 = sscanf(
      buff1, "%c %5d %5i %10e %10E %10f %10g %10G %5o %5s %5u %5p %5x %5X %%",
      &c2, &d2, &i2, &e2, &E2, &f2, &g2, &G2, &o2, s2, &u2, &p2, &x2, &X2);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(c, c2);
  ck_assert_int_eq(d, d2);
  ck_assert_int_eq(i, i2);
  ck_assert_float_eq(e, e2);
  ck_assert_float_eq(E, E2);
  ck_assert_float_eq(f, f2);
  ck_assert_float_eq(g, g2);
  ck_assert_float_eq(G, G2);
  ck_assert_int_eq(o, o2);
  ck_assert_pstr_eq(s, s2);
  ck_assert_int_eq(u, u2);
  ck_assert_int_eq(x, x2);
  ck_assert_int_eq(X, X2);
  ck_assert_ptr_eq(p, p2);
}
END_TEST

START_TEST(sscanf_4) {
  char *buff1 = "200 0x45 089 56 0xF 0x5c %)";

  short d = 0, i = 0, d2 = 0, i2 = 0;
  unsigned short o = 0.0, u = 0.0, x = 0.0, X = 0.0, o2 = 0.0, u2 = 0.0,
                 x2 = 0.0, X2 = 0.0;

  int ret_1 =
      s21_sscanf(buff1, "%hd %hi %ho %hu %hx %hX %%", &d, &i, &o, &u, &x, &X);
  int ret_2 =
      sscanf(buff1, "%hd %hi %ho %hu %hx %hX %%", &d2, &i2, &o2, &u2, &x2, &X2);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(d, d2);
  ck_assert_int_eq(i, i2);
  ck_assert_int_eq(o, o2);
  ck_assert_int_eq(u, u2);
  ck_assert_int_eq(x, x2);
  ck_assert_int_eq(X, X2);
}
END_TEST

START_TEST(sscanf_5) {
  char *buff1 = "200 0x45 089 56 0xF 0x5c %)";

  long int d = 0, i = 0, d2 = 0, i2 = 0;
  unsigned long o = 0.0, u = 0.0, x = 0.0, X = 0.0, o2 = 0.0, u2 = 0.0,
                x2 = 0.0, X2 = 0.0;

  int ret_1 =
      s21_sscanf(buff1, "%ld %li %lo %lu %lx %lX %%", &d, &i, &o, &u, &x, &X);
  int ret_2 =
      sscanf(buff1, "%ld %li %lo %lu %lx %lX %%", &d2, &i2, &o2, &u2, &x2, &X2);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_int_eq(d, d2);
  ck_assert_int_eq(i, i2);
  ck_assert_int_eq(o, o2);
  ck_assert_int_eq(u, u2);
  ck_assert_int_eq(x, x2);
  ck_assert_int_eq(X, X2);
}
END_TEST

START_TEST(sscanf_6) {
  char *buff1 = "68e-10 5e-10 7554247.5868 75586464.868 754387863.55868";
  long double e = 0.0, E = 0.0, f = 0.0, g = 0.0, G = 0.0, e2 = 0.0, E2 = 0.0,
              f2 = 0.0, g2 = 0.0, G2 = 0.0;

  int ret_1 = s21_sscanf(buff1, "%Le %LE %Lf %Lg %LG", &e, &E, &f, &g, &G);
  int ret_2 = sscanf(buff1, "%Le %LE %Lf %Lg %LG", &e2, &E2, &f2, &g2, &G2);

  ck_assert_int_eq(ret_1, ret_2);

  ck_assert_float_eq(e, e2);
  ck_assert_float_eq(E, E2);
  ck_assert_float_eq(f, f2);
  ck_assert_float_eq(g, g2);
  ck_assert_float_eq(G, G2);
}
END_TEST

TCase *s21_sscanf_case(void) {
  TCase *tc_sscanf = tcase_create("Sscanf_tests_case");

  tcase_add_test(tc_sscanf, sscanf_1);
  tcase_add_test(tc_sscanf, sscanf_2);
  tcase_add_test(tc_sscanf, sscanf_3);
  tcase_add_test(tc_sscanf, sscanf_4);
  tcase_add_test(tc_sscanf, sscanf_5);
  tcase_add_test(tc_sscanf, sscanf_6);

  return tc_sscanf;
}