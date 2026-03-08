#include "s21_string.h"

typedef struct sscanf_status {
  char len;
  char supressor;
  char spec;
  int width;
} spec_data;

#define EMPTY_SYMBOLS "\n\t "

int s21_sscanf(const char *buff, const char *format, ...);
spec_data parse_spec(const char *format, s21_size_t *form_pos);
void s_set_width(spec_data *status_instance, char digit);
int handle_scan_specs(spec_data *status, const char *curr_buff_pos, va_list *ap,
                      int *records);
int handle_scan_c(spec_data *status, const char *curr_buff_pos, va_list *ap);
int handle_scan_s(spec_data *status, const char *curr_buff_pos, va_list *ap);
int handle_decimal(spec_data *status, const char *curr_buff_pos, va_list *ap);
char is_hex(char ch);
char is_decimal(char ch);
int handle_hex(char ch);
void set_decimal(va_list *ap, spec_data *status, long num);
int handle_float(spec_data *status, const char *curr_buff_pos, va_list *ap);
long double handle_e_part(spec_data *status, const char *curr_buff_pos,
                          int *offset, long double num);
void set_float(spec_data *status, va_list *ap, long double num);

int s21_sscanf(const char *buff, const char *format, ...) {
  int buff_pos = 0, records = 0;
  char is_stop = 0;
  va_list ap;
  s21_size_t len_format = s21_strlen(format), form_pos = 0;
  va_start(ap, format);
  for (; form_pos < len_format && !is_stop;) {
    if (s21_strchr(EMPTY_SYMBOLS, format[form_pos]) && format[form_pos]) {
      while (s21_strchr(EMPTY_SYMBOLS, format[form_pos])) form_pos++;
      while (s21_strchr(EMPTY_SYMBOLS, buff[buff_pos]) && buff[buff_pos])
        buff_pos++;
    } else if (format[form_pos] == '%') {
      form_pos++;
      spec_data status = parse_spec(format, &form_pos);
      if (status.spec == 'n') {
        if (!status.supressor) *(va_arg(ap, int *)) = buff_pos;
      } else {
        int next_pos =
            handle_scan_specs(&status, buff + buff_pos, &ap, &records);
        buff_pos += next_pos;
        is_stop = (next_pos == 0 ||
                   (records == 0 && buff[buff_pos] == 0 && status.spec != '%'));
      }
    } else if (buff[buff_pos] == format[form_pos]) {
      buff_pos++;
      form_pos++;
    } else
      is_stop = 1;
  }

  return (buff[buff_pos] == '\0' && is_stop && records == 0) ? -1 : records;
}

spec_data parse_spec(const char *format, s21_size_t *form_pos) {
  spec_data status_instance = {0};
  if (format[*form_pos] == '*') {
    status_instance.supressor = 1;
    (*form_pos)++;
  }

  while (s21_strchr("0123456789", format[*form_pos])) {
    s_set_width(&status_instance, format[(*form_pos)++]);
  }

  if (s21_strchr("lLh", format[(*form_pos)])) {
    status_instance.len = format[(*form_pos)++];
  }
  status_instance.spec = format[(*form_pos)++];
  return status_instance;
}

void s_set_width(spec_data *status_instance, char digit) {
  status_instance->width *= 10;
  status_instance->width += digit - '0';
}

int handle_scan_specs(spec_data *status, const char *curr_buff_pos, va_list *ap,
                      int *records) {
  int offset = 0;
  int next_pos = 0;
  if (status->spec != 'c') {
    while (s21_strchr(EMPTY_SYMBOLS, curr_buff_pos[offset]) &&
           curr_buff_pos[offset])
      offset++;
    curr_buff_pos = curr_buff_pos + offset;
    status->width =
        (status->width != 0 && (status->width < (int)s21_strlen(curr_buff_pos)))
            ? status->width
            : (int)s21_strlen(curr_buff_pos);
  }
  switch (status->spec) {
    case '%':
      next_pos = (*curr_buff_pos == '%');
      break;
    case 'c':
      next_pos = handle_scan_c(status, curr_buff_pos, ap);
      break;
    case 's':
      next_pos = handle_scan_s(status, curr_buff_pos, ap);
      break;
    case 'd':
    case 'i':
    case 'o':
    case 'x':
    case 'X':
    case 'u':
    case 'p':
      next_pos = handle_decimal(status, curr_buff_pos, ap);
      break;
    case 'f':
    case 'g':
    case 'G':
    case 'E':
    case 'e':
      next_pos = handle_float(status, curr_buff_pos, ap);
      break;
    default:
      break;
  }
  if (*curr_buff_pos) {
    if (next_pos > 0) {
      offset += next_pos;
      if (!status->supressor && status->spec != '%') (*records)++;
    } else
      offset = 0;
  }
  return offset;
}

int handle_scan_c(spec_data *status, const char *curr_buff_pos, va_list *ap) {
  int offset = 0;
  char *str_var = NULL;
  if (!status->supressor) str_var = va_arg(*ap, char *);
  status->width = (status->width) ? status->width : 1;
  for (; offset < status->width; offset++) {
    if (!status->supressor) str_var[offset] = curr_buff_pos[offset];
  }
  return offset;
}

int handle_scan_s(spec_data *status, const char *curr_buff_pos, va_list *ap) {
  int offset = 0;
  char *str_var = NULL;
  if (!status->supressor) str_var = va_arg(*ap, char *);
  for (; offset < status->width &&
         !(s21_strchr(EMPTY_SYMBOLS, curr_buff_pos[offset]));
       offset++) {
    if (!status->supressor) str_var[offset] = curr_buff_pos[offset];
  }
  if (!status->supressor) str_var[offset] = '\0';
  return offset;
}

int handle_decimal(spec_data *status, const char *curr_buff_pos, va_list *ap) {
  int offset = 0, num_system = 0;
  char is_stop = 0, sign = 1;
  long int num = 0;
  if ((curr_buff_pos[offset] == '+' || curr_buff_pos[offset] == '-') &&
      is_decimal(curr_buff_pos[offset + 1])) {
    sign = (curr_buff_pos[offset] == '-') ? -1 : 1;
    status->width--;
    offset++;
  }
  if (status->spec == 'i') {
    if (curr_buff_pos[offset] == '0') {
      offset++;
      status->width--;
      if (curr_buff_pos[offset] == 'x' || curr_buff_pos[offset] == 'X') {
        offset++;
        status->width--;
        num_system = 16;
      } else
        num_system = 8;
    } else if (is_decimal(curr_buff_pos[offset]) && curr_buff_pos[offset]) {
      num_system = 10;
    }
  } else {
    if (status->spec == 'o' || status->spec == 'X' || status->spec == 'x' ||
        status->spec == 'p') {
      num_system = (status->spec == 'o') ? 8 : 16;
      if (num_system == 16 && curr_buff_pos[offset] == '0' &&
          (curr_buff_pos[offset + 1] == 'x' ||
           curr_buff_pos[offset + 1] == 'X')) {
        offset += 2;
      }
    } else
      num_system = 10;
  }
  is_stop = (num_system == 0);
  for (int i = 0; i < status->width && !is_stop; i++) {
    if (num_system == 16 &&
        (is_hex(curr_buff_pos[offset]) || is_decimal(curr_buff_pos[offset]))) {
      num *= num_system;
      num += handle_hex(curr_buff_pos[offset]);
    } else if ((num_system == 8 &&
                (s21_strchr("01234567", curr_buff_pos[offset]))) ||
               (num_system == 10 && is_decimal(curr_buff_pos[offset]))) {
      num *= num_system;
      num += curr_buff_pos[offset] - '0';
    } else
      is_stop = 1;
    offset++;
  }
  offset -= is_stop;
  if (offset) set_decimal(ap, status, num * sign);
  return offset;
}

char is_hex(char ch) {
  return ((ch <= 'F' && ch >= 'A') || (ch >= 'a' && ch <= 'f'));
}

char is_decimal(char ch) {
  return ((s21_strchr("0123456789", ch) != s21_NULL) && ch);
}

int handle_hex(char ch) {
  int add = 0;
  if (is_hex(ch))
    add += (ch <= 'F' && ch >= 'A') ? ch - 'A' + 10 : ch - 'a' + 10;
  else
    add += ch - '0';
  return add;
}

void set_decimal(va_list *ap, spec_data *status, long num) {
  if (!status->supressor) {
    if (status->spec != 'p') {
      if (status->len == 'l' || status->len == 'L')
        *(va_arg(*ap, long int *)) = num;
      else if (status->len == 'h')
        *(va_arg(*ap, short int *)) = num;
      else
        *(va_arg(*ap, int *)) = num;
    } else
      *(void **)(va_arg(*ap, void *)) = (void *)num;
  }
}

int handle_float(spec_data *status, const char *curr_buff_pos, va_list *ap) {
  int offset = 0;
  char sign = 1, non_empty = 0;
  long double num = 0, fract_part = 0.0;
  if ((curr_buff_pos[offset] == '+' || curr_buff_pos[offset] == '-') &&
      is_decimal(curr_buff_pos[offset + 1])) {
    sign = (curr_buff_pos[offset] == '+') ? 1 : -1;
    offset++;
    status->width--;
  }
  int i = 0;
  non_empty = (is_decimal(curr_buff_pos[offset]) && status->width > 0);
  for (; i < status->width && is_decimal(curr_buff_pos[offset]); i++) {
    num *= 10;
    num += curr_buff_pos[offset] - '0';
    offset++;
  }
  status->width -= i;
  i = 0;
  if (curr_buff_pos[offset] == '.') {
    offset++;
    status->width--;
    long fract_pow = 10;
    non_empty = (is_decimal(curr_buff_pos[offset]) + non_empty) > 0;
    for (; i < status->width && is_decimal(curr_buff_pos[offset]); i++) {
      fract_part +=
          (long double)(curr_buff_pos[offset] - '0') / (long double)fract_pow;
      offset++;
      fract_pow *= 10;
    }
  }
  status->width -= i;
  num += fract_part;
  if ((curr_buff_pos[offset] == 'e' || curr_buff_pos[offset] == 'E') &&
      (non_empty)) {
    num = handle_e_part(status, curr_buff_pos, &offset, num);
  }
  if (non_empty)
    set_float(status, ap, num * sign);
  else
    offset = 0;
  return offset;
}

long double handle_e_part(spec_data *status, const char *curr_buff_pos,
                          int *offset, long double num) {
  (*offset)++;
  status->width--;
  char exp_sign = 1;
  if (curr_buff_pos[(*offset)] == '+' || curr_buff_pos[(*offset)] == '-') {
    exp_sign = (curr_buff_pos[(*offset)] == '+') ? 1 : -1;
    status->width--;
    (*offset)++;
  }
  int exp = 0;
  for (int i = 0; i < status->width && is_decimal(curr_buff_pos[(*offset)]);) {
    exp *= 10;
    exp += curr_buff_pos[(*offset)] - '0';
    (*offset)++;
  }
  for (; exp; exp--) {
    num = (exp_sign == 1) ? num * 10 : num / 10;
  }
  return num;
}

void set_float(spec_data *status, va_list *ap, long double num) {
  if (!status->supressor) {
    if (status->len == 'l')
      *(va_arg(*ap, double *)) = num;
    else if (status->len == 'L')
      *(va_arg(*ap, long double *)) = num;
    else
      *(va_arg(*ap, float *)) = num;
  }
}