#include "s21_string.h"

typedef struct {
  char spec;
  char is_plus;
  char is_minus;
  char is_space;
  char additional_set;
  char is_zero;
  int width;
  int precision;
  char len_mod;
} sprintf_status;

int s21_sprintf(char *buff, const char *restrict format, ...);
sprintf_status parse_params(const char *restrict format, s21_size_t *format_pos,
                            va_list *ap);
void parse_flags(sprintf_status *status_instance, char flag);
void set_width(sprintf_status *status_instance, char w_num);
void set_precision(sprintf_status *status_instance, char precision_num);
int handle_spec(sprintf_status *status_instance, char *curr_buff_pos,
                va_list *ap);
int handle_c(char *curr_buff_pos, sprintf_status *status_instance, va_list *ap);
int handle_d(char *curr_buff_pos, sprintf_status *status_instance, va_list *ap);
int handle_f(char *curr_buff_pos, sprintf_status *status_instance,
             long double num);
int handle_fract_part(char *curr_buff_pos, sprintf_status *status_instance,
                      long double num, int offset);
int handle_s(char *curr_buff_pos, sprintf_status *status_instance, va_list *ap);
int handle_ouxp(char *curr_buff_pos, sprintf_status *status_instance,
                va_list *ap);
void handle_ouxp_extra(char num_system, sprintf_status *status_instance,
                       unsigned long num);
int print_add_set_ouxp(char *curr_buff_pos, sprintf_status *status_instance,
                       char num_system, int offset, unsigned long num);
int int_to_ns(sprintf_status *status_instance, char num_system,
              char *curr_buff_pos, unsigned long int num, int offset);
int handle_e(char *curr_buff_pos, sprintf_status *status_instance,
             long double num);
int handle_exp(int len_exp, char spec, int exp_val, int offset,
               char *curr_buff_pos);
int handle_nan_inf(char *curr_buff_pos, sprintf_status *status_instance,
                   long double num);
int handle_g(char *curr_buff_pos, sprintf_status *status_instance,
             long double num);
int g_to_e(sprintf_status *status_instance, long double num_copy, int sign,
           int fin_precision, int exp_val, long double num,
           char *curr_buff_pos);
int counter_digits(long double num);
char def_sign(sprintf_status *status_instance, char is_positive);
long long int reverse_num(long long int num);
char *str_reverse(char *str);

int s21_sprintf(char *buff, const char *restrict format, ...) {
  va_list ap;
  va_start(ap, format);
  int buff_pos = 0;
  *buff = 0;
  s21_size_t len_format = s21_strlen(format);
  for (s21_size_t format_pos = 0; format_pos < len_format && buff_pos != -1;
       format_pos++) {
    if (format[format_pos] == '%') {
      format_pos++;
      sprintf_status status_instance = parse_params(format, &format_pos, &ap);
      if (status_instance.spec == 'n')
        *(va_arg(ap, int *)) = buff_pos;
      else {
        int next_pos = handle_spec(&status_instance, buff + buff_pos, &ap);
        buff_pos += next_pos == -1 ? -buff_pos - 1 : next_pos;
      }
    } else {
      buff[buff_pos++] = format[format_pos];
    }
    if (buff_pos != -1) buff[buff_pos] = '\0';
  }
  va_end(ap);
  return buff_pos;
}

sprintf_status parse_params(const char *restrict format, s21_size_t *format_pos,
                            va_list *ap) {
  sprintf_status status_instance = {0};
  status_instance.precision = -1;
  while (s21_strchr("+- 0#", format[*format_pos])) {
    parse_flags(&status_instance, format[(*format_pos)++]);
  }
  while (s21_strchr("0123456789", format[*format_pos])) {
    set_width(&status_instance, format[(*format_pos)++]);
  }
  if (format[*format_pos] == '*') {
    status_instance.width = va_arg(*ap, int);
    (*format_pos)++;
  }
  if (format[*format_pos] == '.') {
    set_precision(&status_instance, '0');
    while (s21_strchr("0123456789", format[++(*format_pos)]))
      set_precision(&status_instance, format[*format_pos]);
    if (format[*format_pos] == '*') {
      status_instance.precision = va_arg(*ap, int);
      (*format_pos)++;
    }
  }
  if (s21_strchr("Llh", format[*format_pos])) {
    status_instance.len_mod = format[(*format_pos)++];
  }
  status_instance.spec = format[*format_pos];
  return status_instance;
}

void parse_flags(sprintf_status *status_instance, char flag) {
  switch (flag) {
    case '+':
      status_instance->is_plus = 1;
      break;
    case '-':
      status_instance->is_minus = 1;
      break;
    case ' ':
      status_instance->is_space = 1;
      break;
    case '0':
      status_instance->is_zero = 1;
      break;
    default:
      status_instance->additional_set = 1;
      break;
  }
}

void set_width(sprintf_status *status_instance, char w_num) {
  status_instance->width *= 10;
  status_instance->width += w_num - '0';
}

void set_precision(sprintf_status *status_instance, char precision_num) {
  if (status_instance->precision == -1) status_instance->precision = 0;
  status_instance->precision *= 10;
  status_instance->precision += precision_num - '0';
}

int handle_spec(sprintf_status *status_instance, char *curr_buff_pos,
                va_list *ap) {
  int offset = 0;
  long double num = 0;
  switch (status_instance->spec) {
    case '%':
      curr_buff_pos[offset++] = '%';
      break;
    case 'c':
      offset = handle_c(curr_buff_pos, status_instance, ap);
      break;
    case 'i':
    case 'd':
      offset = handle_d(curr_buff_pos, status_instance, ap);
      break;
    case 'f':
      num = (status_instance->len_mod == 'L') ? va_arg(*ap, long double)
                                              : va_arg(*ap, double);
      offset = ((isnan(num)) || (isinf(num)))
                   ? handle_nan_inf(curr_buff_pos, status_instance, num)
                   : handle_f(curr_buff_pos, status_instance, num);
      break;
    case 's':
      offset = handle_s(curr_buff_pos, status_instance, ap);
      break;
    case 'o':
    case 'u':
    case 'x':
    case 'p':
    case 'X':
      offset = handle_ouxp(curr_buff_pos, status_instance, ap);
      break;
    case 'e':
    case 'E':
      num = (status_instance->len_mod == 'L') ? va_arg(*ap, long double)
                                              : va_arg(*ap, double);
      offset = handle_e(curr_buff_pos, status_instance, num);
      break;
    case 'g':
    case 'G':
      num = (status_instance->len_mod == 'L') ? va_arg(*ap, long double)
                                              : va_arg(*ap, double);
      offset = handle_g(curr_buff_pos, status_instance, num);
      break;
    default:
      offset = -1;
      break;
  }
  return offset;
}

int handle_c(char *curr_buff_pos, sprintf_status *status_instance,
             va_list *ap) {
  wchar_t c = (status_instance->len_mod == 'l') ? va_arg(*ap, wchar_t)
                                                : (char)va_arg(*ap, int);
  int offset = wctomb(curr_buff_pos, c);
  if (offset != -1) {
    curr_buff_pos[offset] = '\0';
    str_reverse(curr_buff_pos);
    for (; offset < status_instance->width && !status_instance->is_minus;
         offset++) {
      curr_buff_pos[offset] = ' ';
    }
    curr_buff_pos[offset] = '\0';
    str_reverse(curr_buff_pos);
    for (; offset < status_instance->width && status_instance->is_minus;
         offset++) {
      curr_buff_pos[offset] = ' ';
    }
  }
  return offset;
}

int handle_d(char *curr_buff_pos, sprintf_status *status_instance,
             va_list *ap) {
  int offset = 0;
  long int num = (status_instance->len_mod == 'l') ? va_arg(*ap, long int)
                                                   : va_arg(*ap, int);
  status_instance->is_zero =
      (status_instance->precision == -1 && status_instance->is_zero);

  int symbols = counter_digits(num);
  status_instance->precision = (status_instance->precision - symbols > 0)
                                   ? status_instance->precision - symbols
                                   : 0;
  symbols += status_instance->precision;

  char sign = def_sign(status_instance, (num >= 0));
  num *= (num >= 0) ? 1 : -1;
  symbols += (sign != '\0');

  for (; offset < status_instance->width - symbols &&
         !status_instance->is_minus && !status_instance->is_zero;
       offset++) {
    curr_buff_pos[offset] = ' ';
  }

  if (sign != 0) curr_buff_pos[offset++] = sign;

  for (int i = 0; (i < status_instance->width - symbols &&
                   !status_instance->is_minus && status_instance->is_zero) ||
                  i < status_instance->precision;
       i++) {
    curr_buff_pos[offset++] = '0';
  }

  int digits = counter_digits(num);
  num = reverse_num(num);
  while (digits) {
    curr_buff_pos[offset++] = '0' + num % 10;
    num /= 10;
    digits--;
  }

  for (int i = 0;
       i < status_instance->width - symbols && status_instance->is_minus; i++) {
    curr_buff_pos[offset++] = ' ';
  }
  return offset;
}

int counter_digits(long double num) {
  int counter = 1;
  num *= (num >= 0) ? 1 : -1;
  while (num >= 10) {
    counter++;
    num /= 10;
  }
  return counter;
}

char def_sign(sprintf_status *status_instance, char is_positive) {
  char sign = 0;
  if (is_positive) {
    if ((status_instance->is_plus + status_instance->is_space))
      sign = (status_instance->is_plus) ? '+' : ' ';
  } else
    sign = '-';
  return sign;
}

long long int reverse_num(long long int num) {
  long long int rev_num = 0;
  while (num > 0) {
    rev_num *= 10;
    rev_num += num % 10;
    num /= 10;
  }
  return rev_num;
}

char *str_reverse(char *str) {
  if (str == s21_NULL) {
    return s21_NULL;
  }

  s21_size_t left_index = 0;
  s21_size_t right_index = s21_strlen(str) == 0 ? 0 : s21_strlen(str) - 1;

  while (left_index < right_index) {
    char tmp_value = str[left_index];
    str[left_index] = str[right_index];
    str[right_index] = tmp_value;

    left_index++;
    right_index--;
  }

  return str;
}

int handle_f(char *curr_buff_pos, sprintf_status *status_instance,
             long double num) {
  int offset = 0;
  int symbols = 0;
  status_instance->precision =
      (status_instance->precision == -1) ? 6 : status_instance->precision;
  symbols += status_instance->precision +
             ((status_instance->precision || status_instance->additional_set));
  char sign = def_sign(status_instance, num >= 0 && (1 / num >= 0));
  num *= (num >= 0) ? 1 : -1;
  symbols += (sign != 0);
  long double num_trunc = num;
  for (int i = status_instance->precision; i > 0; i--) {
    num_trunc *= 10;
  }
  num_trunc += 0.5;
  for (int i = status_instance->precision; i > 0; i--) {
    num_trunc /= 10;
  }
  symbols += counter_digits(num_trunc);
  status_instance->width -= symbols;
  for (; offset < status_instance->width && !status_instance->is_minus &&
         !status_instance->is_zero;
       offset++) {
    curr_buff_pos[offset] = ' ';
  }
  if (sign != 0) curr_buff_pos[offset++] = sign;
  for (int i = 0; i < status_instance->width && !status_instance->is_minus &&
                  status_instance->is_zero;
       i++) {
    curr_buff_pos[offset++] = '0';
  }
  long int rev_num = reverse_num(num_trunc);
  int digits = counter_digits(num_trunc);
  while (digits) {
    curr_buff_pos[offset++] = rev_num % 10 + '0';
    rev_num /= 10;
    digits--;
  }
  offset = handle_fract_part(curr_buff_pos, status_instance, num, offset);
  for (int i = 0; i < status_instance->width && status_instance->is_minus;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  return offset;
}

int handle_fract_part(char *curr_buff_pos, sprintf_status *status_instance,
                      long double num, int offset) {
  if (status_instance->precision || status_instance->additional_set)
    curr_buff_pos[offset++] = '.';
  num -= (long)num;
  if (status_instance->precision > 0) {
    long long dec_num = 0;
    num += 1;
    for (int i = status_instance->precision; i > 0; i--) {
      num *= 10.0;
    }
    dec_num = (long long)(num + 0.5);
    dec_num = reverse_num(dec_num) / 10;
    while (status_instance->precision) {
      curr_buff_pos[offset++] = dec_num % 10 + '0';
      dec_num /= 10;
      status_instance->precision--;
    }
  }
  return offset;
}

int handle_s(char *curr_buff_pos, sprintf_status *status_instance,
             va_list *ap) {
  int offset = 0;
  char *src_str = va_arg(*ap, char *);
  int src_len = ((status_instance->precision == -1) ||
                 ((long)s21_strlen(src_str) < status_instance->precision))
                    ? (long)s21_strlen(src_str)
                    : status_instance->precision;
  status_instance->width -= src_len;

  for (; ((offset < status_instance->width)) && !status_instance->is_minus;
       offset++) {
    curr_buff_pos[offset] = ' ';
  }

  for (int i = 0; i < src_len; i++) {
    curr_buff_pos[offset++] = src_str[i];
  }

  for (int i = 0; i < status_instance->width && status_instance->is_minus;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  return offset;
}

int handle_ouxp(char *curr_buff_pos, sprintf_status *status_instance,
                va_list *ap) {
  int offset = 0;
  unsigned long int num =
      (status_instance->spec == 'p' || status_instance->len_mod == 'l')
          ? va_arg(*ap, unsigned long int)
      : (status_instance->len_mod == 'h')
          ? (unsigned short int)va_arg(*ap, unsigned int)
          : va_arg(*ap, unsigned int);
  char num_system = 0;
  num_system = (status_instance->spec == 'p' ||
                (status_instance->spec == 'x' || status_instance->spec == 'X'))
                   ? 16
               : (status_instance->spec == 'o') ? 8
                                                : 10;
  status_instance->is_zero =
      (status_instance->precision == -1 && status_instance->is_zero);
  if (!num) {
    curr_buff_pos[offset++] = '0';
  }
  char sign = 0;
  if (status_instance->spec == 'p' &&
      (status_instance->is_plus || status_instance->is_space)) {
    sign = (status_instance->is_plus) ? '+' : ' ';
  }
  offset = int_to_ns(status_instance, num_system, curr_buff_pos, num, offset);
  status_instance->precision = (status_instance->precision - offset > 0)
                                   ? status_instance->precision - offset
                                   : 0;
  status_instance->width -= offset + (status_instance->precision) + (sign != 0);
  handle_ouxp_extra(num_system, status_instance, num);
  for (int i = 0; (i < status_instance->width && !status_instance->is_minus &&
                   status_instance->is_zero) ||
                  i < status_instance->precision;
       i++) {
    curr_buff_pos[offset++] = '0';
  }
  offset = print_add_set_ouxp(curr_buff_pos, status_instance, num_system,
                              offset, num);
  if (sign != 0) curr_buff_pos[offset++] = sign;
  for (int i = 0; i < status_instance->width && !status_instance->is_minus &&
                  !status_instance->is_zero;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  curr_buff_pos[offset] = 0;
  str_reverse(curr_buff_pos);
  for (int i = 0; i < status_instance->width && status_instance->is_minus;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  return offset;
}

void handle_ouxp_extra(char num_system, sprintf_status *status_instance,
                       unsigned long num) {
  if ((num_system == 8 || num_system == 16) &&
      status_instance->additional_set) {
    status_instance->width -= (num_system == 16) ? 2 : 1;
    status_instance->precision -= (num_system == 8);
    if ((status_instance->precision > 0 || !num) && num_system == 8)
      status_instance->width++;
  }
}

int print_add_set_ouxp(char *curr_buff_pos, sprintf_status *status_instance,
                       char num_system, int offset, unsigned long num) {
  if (status_instance->additional_set && num) {
    if (num_system == 16 || num_system == 8) {
      if (num_system == 16) {
        curr_buff_pos[offset++] = status_instance->spec;
      }
      curr_buff_pos[offset++] = '0';
    }
  }
  return offset;
}

int int_to_ns(sprintf_status *status_instance, char num_system,
              char *curr_buff_pos, unsigned long int num, int offset) {
  char *num_sys_capacity = "0123456789abcdef";
  if ((status_instance->spec != 'u') && (status_instance->spec != 'o')) {
    status_instance->additional_set =
        ((status_instance->spec == 'p') || (status_instance->additional_set));
    if (status_instance->spec == 'p') status_instance->spec = 'x';
    while (num > 0) {
      char conv_char = num_sys_capacity[num % num_system];
      curr_buff_pos[offset++] =
          conv_char -
          (((status_instance->spec == 'X') && ((conv_char - 32) > 64)) ? 32
                                                                       : 0);
      num /= num_system;
    }
  } else {
    while (num > 0) {
      curr_buff_pos[offset++] = num_sys_capacity[num % num_system];
      num /= num_system;
    }
  }
  return offset;
}
int handle_e(char *curr_buff_pos, sprintf_status *status_instance,
             long double num) {
  int offset = 0, len_exp = 4;  // min value e+00|e-00
  long int exp_val = 0;
  status_instance->precision =
      (status_instance->precision == -1) ? 6 : status_instance->precision;
  char sign = def_sign(status_instance, num >= 0 && (1 / num >= 0));
  num *= num >= 0 ? 1 : -1;
  double long num_trunk = num;
  for (int i = status_instance->precision; i > 0; i--) {
    num_trunk *= 10;
  }
  num_trunk += 0.5;
  for (int i = status_instance->precision; i > 0; i--) {
    num_trunk /= 10;
  }
  if ((long long)num_trunk > (long long)(num) && (long)num != 0) {
    num = num_trunk;
  }
  while (num >= 10) {
    num /= 10;
    exp_val += 1;
  }
  while (num > 0 && num < 1) {
    num *= 10;
    exp_val -= 1;
  }
  len_exp += (counter_digits(exp_val) > 2) ? counter_digits(exp_val) - 2 : 0;
  status_instance->width -=
      status_instance->precision + 1 +
      (status_instance->additional_set || status_instance->precision) +
      len_exp + (sign != 0);
  for (int i = 0; i < status_instance->width && !status_instance->is_minus &&
                  !status_instance->is_zero;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  if (sign != 0) curr_buff_pos[offset++] = sign;
  for (int i = 0; i < status_instance->width && !status_instance->is_minus &&
                  status_instance->is_zero;
       i++) {
    curr_buff_pos[offset++] = '0';
  }
  curr_buff_pos[offset++] = (long)num + '0';
  offset = handle_fract_part(curr_buff_pos, status_instance, num, offset);
  offset = handle_exp(len_exp, status_instance->spec, exp_val, offset,
                      curr_buff_pos);
  for (int i = 0; i < status_instance->width && status_instance->is_minus;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  return offset;
}
int handle_exp(int len_exp, char spec, int exp_val, int offset,
               char *curr_buff_pos) {
  curr_buff_pos[offset++] = spec;
  curr_buff_pos[offset++] = (exp_val >= 0) ? '+' : '-';
  exp_val *= (exp_val >= 0) ? 1 : -1;
  if (exp_val < 10) {
    curr_buff_pos[offset++] = '0';
    curr_buff_pos[offset++] = exp_val + '0';
  } else {
    len_exp -= 2;
    exp_val = reverse_num(exp_val);
    while (len_exp) {
      curr_buff_pos[offset++] = exp_val % 10 + '0';
      exp_val /= 10;
      len_exp--;
    }
  }
  return offset;
}

int handle_nan_inf(char *curr_buff_pos, sprintf_status *status_instance,
                   long double num) {
  int offset = 0;
  char is_upper = (status_instance->spec < 'a');
  char sign = def_sign(status_instance, signbit(num) == 0);
  status_instance->width -= (sign != 0) + 3;

  for (; offset < status_instance->width && !status_instance->is_minus;
       offset++) {
    curr_buff_pos[offset] = ' ';
  }
  if (sign != 0) curr_buff_pos[offset++] = sign;

  if (isnan(num)) {
    curr_buff_pos[offset++] = (is_upper) ? 'N' : 'n';
    curr_buff_pos[offset++] = (is_upper) ? 'A' : 'a';
    curr_buff_pos[offset++] = (is_upper) ? 'N' : 'n';
  } else {
    curr_buff_pos[offset++] = (is_upper) ? 'I' : 'i';
    curr_buff_pos[offset++] = (is_upper) ? 'N' : 'n';
    curr_buff_pos[offset++] = (is_upper) ? 'F' : 'f';
  }

  for (int i = 0; i < status_instance->width && status_instance->is_minus;
       i++) {
    curr_buff_pos[offset++] = ' ';
  }
  return offset;
}

int handle_g(char *curr_buff_pos, sprintf_status *status_instance,
             long double num) {
  int offset = 0;
  status_instance->precision =
      (status_instance->precision == -1) ? 6 : status_instance->precision;
  status_instance->precision =
      (status_instance->precision) ? status_instance->precision : 1;
  int digits = counter_digits(num);
  int exp_val = 0;
  int sign = (num >= 0) ? 1 : -1;
  num *= (num >= 0) ? 1 : -1;
  if (status_instance->precision <= digits && num >= 1 &&
      (num - (long)num) > 0.5)
    num += 0.5;
  else if (num >= 1) {
    double long num_trunk = num;
    for (int i = status_instance->precision; i > 0; i--) {
      num_trunk *= 10;
    }
    num_trunk += 0.5;
    for (int i = status_instance->precision; i > 0; i--) {
      num_trunk /= 10;
    }
    if ((long long)num_trunk > (long long)(num)) {
      num = num_trunk;
    }
  }
  double long num_copy = num;
  while (num_copy >= 10) {
    num_copy /= 10;
    exp_val += 1;
  }
  while (num_copy > 0 && num_copy < 1) {
    num_copy *= 10;
    exp_val -= 1;
  }
  int fin_precision =
      (status_instance->additional_set) ? status_instance->precision : 1;

  offset = g_to_e(status_instance, num_copy, sign, fin_precision, exp_val, num,
                  curr_buff_pos);
  return offset;
}
int g_to_e(sprintf_status *status_instance, long double num_copy, int sign,
           int fin_precision, int exp_val, long double num,
           char *curr_buff_pos) {
  int offset = 0;
  if ((exp_val < -4) || (exp_val >= status_instance->precision)) {
    for (int i = 0;
         i < status_instance->precision - 1 && !status_instance->additional_set;
         i++) {
      num_copy *= 10;
      fin_precision = 0;
    }
    num_copy += 0.5;
    for (int i = status_instance->precision;
         i != 0 && fin_precision == 0 && !status_instance->additional_set;
         i--) {
      if (((long)num_copy % 10) != 0) fin_precision = i;
      num_copy /= 10;
    }
    status_instance->spec = (status_instance->spec == 'g') ? 'e' : 'E';
    status_instance->precision = fin_precision - 1;
    offset = handle_e(curr_buff_pos, status_instance, num * sign);
  } else {
    for (int i = 0;
         i < status_instance->precision - 1 && !status_instance->additional_set;
         i++) {
      num_copy *= 10;
      fin_precision = 0;
    }
    num_copy += 0.5;
    for (int i = status_instance->precision;
         i != 0 && fin_precision == 0 && !status_instance->additional_set;
         i--) {
      if (((long)num_copy % 10) != 0) fin_precision = i;
      num_copy /= 10;
    }
    status_instance->precision = fin_precision - (exp_val + 1);
    if ((num == (long)num) && !status_instance->additional_set)
      status_instance->precision = 0;
    if (status_instance->precision < -1) status_instance->precision = 0;
    offset = handle_f(curr_buff_pos, status_instance, num * sign);
  }
  return offset;
}